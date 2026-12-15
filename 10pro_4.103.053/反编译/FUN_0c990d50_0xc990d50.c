// FUN_0c990d50 @ 0xc990d50  (thumb)

undefined4 FUN_0c990d50(int *param_1,int param_2,undefined4 *param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  uint uVar8;
  undefined4 unaff_r4;
  byte *pbVar9;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  uint uVar10;
  
  if (((param_2 != 0) || (param_3 == (undefined4 *)0x0)) || (param_3[1] == 0)) {
    iVar4 = *param_1;
    *(undefined2 *)(param_1 + 1) = 0xff;
    goto FUN_0c991860;
  }
  pbVar9 = (byte *)*param_3;
  uVar2 = uRam2011db6c;
  uVar3 = uRam2011db6e;
  if (pbVar9 == (byte *)0x0) {
LAB_0c990db0:
    uVar7 = 0xff;
    uVar2 = uRam2011db6c;
    uVar3 = uRam2011db6e;
  }
  else {
    uVar8 = (uint)*pbVar9;
    uVar10 = uVar8 & 0xf;
    if (((0x830U >> uVar10 & 1) == 0) && (uVar8 < 0x20)) {
      if (2 < uVar10 - 1) goto LAB_0c990db0;
      iVar4 = 0xb;
    }
    else if ((*pbVar9 & 0xa0) == 0) {
      iVar4 = 9;
    }
    else {
      iVar4 = 7;
      uVar10 = uVar8;
    }
    uRam2011db60 = (undefined1)uVar10;
    uVar7 = 0;
    if (param_3[1] == iVar4) {
      if ((pbVar9[1] == 7) && (uRam2011db38 >> 8 != 1)) {
LAB_0c990e2a:
        uVar7 = 0x3a;
      }
      else {
        uVar1 = *(ushort *)(pbVar9 + 3);
        if (cRam2011db5e == '\0') {
          if (uRam2011db38 >> 8 < uVar1 >> 8) goto LAB_0c990e2a;
          if ((((uVar1 & 0xff) == (uRam2011db38 & 0xff)) && (uRam2011db38 >> 8 == uVar1 >> 8)) &&
             ((cRam200ec0f8 = cRam2011db5e, cRam2011db7c == '\0' || (cRam2011db62 == '\0')))) {
            uRam2011db59 = 1;
          }
        }
        else if ((cRam2011db5e == '\x01') &&
                (((uRam2011db38 & 0xff) != (uVar1 & 0xff) ||
                 (uVar2 = uRam2011db3a, uVar3 = uRam2011db38, uVar1 >> 8 != uRam2011db38 >> 8))))
        goto LAB_0c990db0;
      }
    }
  }
  uRam2011db6e = uVar3;
  uRam2011db6c = uVar2;
  iVar4 = *param_1;
  *(undefined2 *)(param_1 + 1) = uVar7;
FUN_0c991860:
  if (iVar4 != 0) {
    iVar4 = FUN_0ca46318();
    if (iVar4 == -1) {
      puVar6 = (undefined4 *)FUN_0ca40254(0);
      uVar5 = 0xf1;
      FUN_0ca4ef40(7,0,0x2ccf1b10,0x2ce11074,0xf1,*puVar6,unaff_r4,unaff_r5,unaff_r7,in_lr);
    }
    else {
      uVar5 = 0;
    }
    return uVar5;
  }
  return 0;
}


