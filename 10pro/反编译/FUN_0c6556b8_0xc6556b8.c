// FUN_0c6556b8 @ 0xc6556b8  (thumb)

void FUN_0c6556b8(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  
  if ((((param_2 == 0) && (param_3 != (undefined4 *)0x0)) && (param_3[1] != 0)) &&
     (pbVar4 = (byte *)*param_3, pbVar4 != (byte *)0x0)) {
    uVar3 = (uint)*pbVar4;
    uVar6 = uVar3 & 0xf;
    if (((0x830U >> uVar6 & 1) == 0) && (uVar3 < 0x20)) {
      if (2 < uVar6 - 1) goto LAB_0c655734;
      iVar5 = 0xb;
    }
    else if ((*pbVar4 & 0xa0) == 0) {
      iVar5 = 9;
    }
    else {
      iVar5 = 7;
      uVar6 = uVar3;
    }
    uRam20126f10 = (undefined1)uVar6;
    uVar2 = 0;
    if (param_3[1] != iVar5) goto LAB_0c655736;
    if ((pbVar4[1] != 7) || (uRam20126ee8 >> 8 == 1)) {
      uVar1 = *(ushort *)(pbVar4 + 3);
      if (cRam20126f0e != '\0') {
        if (cRam20126f0e != '\x01') goto LAB_0c655736;
        if (((uRam20126ee8 & 0xff) == (uVar1 & 0xff)) && (uVar1 >> 8 == uRam20126ee8 >> 8)) {
          uRam20126f1c = uRam20126eea;
          uRam20126f1e = uRam20126ee8;
          goto LAB_0c655736;
        }
        goto LAB_0c655734;
      }
      if (uVar1 >> 8 <= uRam20126ee8 >> 8) {
        if ((((uRam20126ee8 & 0xff) == (uVar1 & 0xff)) && (uRam20126ee8 >> 8 == uVar1 >> 8)) &&
           ((cRam200e0890 = cRam20126f0e, cRam20126f2c == '\0' || (cRam20126f12 == '\0')))) {
          uRam20126f09 = 1;
        }
        goto LAB_0c655736;
      }
    }
    uVar2 = 0x3a;
  }
  else {
LAB_0c655734:
    uVar2 = 0xff;
  }
LAB_0c655736:
  *(undefined2 *)(param_1 + 1) = uVar2;
  FUN_0c65616c(*param_1);
  return;
}


