// FUN_0c990d68 @ 0xc990d68  (thumb)

undefined4 FUN_0c990d68(int param_1,undefined2 param_2,undefined4 *param_3,int *param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  
  pbVar7 = (byte *)*param_3;
  uVar2 = uRam2011db6c;
  uVar3 = uRam2011db6e;
  if (pbVar7 == (byte *)0x0) {
LAB_0c990db0:
    param_2 = 0xff;
    uVar2 = uRam2011db6c;
    uVar3 = uRam2011db6e;
  }
  else {
    uVar6 = (uint)*pbVar7;
    uVar9 = uVar6 & 0xf;
    if (((0x830U >> uVar9 & 1) == 0) && (uVar6 < 0x20)) {
      if (2 < uVar9 - 1) goto LAB_0c990db0;
      iVar8 = 0xb;
    }
    else if ((*pbVar7 & 0xa0) == 0) {
      iVar8 = 9;
    }
    else {
      iVar8 = 7;
      uVar9 = uVar6;
    }
    uRam2011db60 = (undefined1)uVar9;
    if (param_1 != iVar8) goto LAB_0c990da2;
    if ((pbVar7[1] != 7) || (uRam2011db38 >> 8 == 1)) {
      uVar1 = *(ushort *)(pbVar7 + 3);
      if (cRam2011db5e != '\0') {
        if ((cRam2011db5e != '\x01') ||
           (((uRam2011db38 & 0xff) == (uVar1 & 0xff) &&
            (uVar2 = uRam2011db3a, uVar3 = uRam2011db38, uVar1 >> 8 == uRam2011db38 >> 8))))
        goto LAB_0c990da2;
        goto LAB_0c990db0;
      }
      if (uVar1 >> 8 <= uRam2011db38 >> 8) {
        if ((((uVar1 & 0xff) == (uRam2011db38 & 0xff)) && (uRam2011db38 >> 8 == uVar1 >> 8)) &&
           ((cRam200ec0f8 = cRam2011db5e, cRam2011db7c == '\0' || (cRam2011db62 == '\0')))) {
          uRam2011db59 = 1;
        }
        goto LAB_0c990da2;
      }
    }
    param_2 = 0x3a;
  }
LAB_0c990da2:
  uRam2011db6e = uVar3;
  uRam2011db6c = uVar2;
  *(undefined2 *)(param_4 + 1) = param_2;
  if (*param_4 != 0) {
    iVar8 = FUN_0ca46318();
    if (iVar8 == -1) {
      puVar5 = (undefined4 *)FUN_0ca40254(0);
      uVar4 = 0xf1;
      FUN_0ca4ef40(7,0,0x2ccf1b10,0x2ce11074,0xf1,*puVar5);
    }
    else {
      uVar4 = 0;
    }
    return uVar4;
  }
  return 0;
}


