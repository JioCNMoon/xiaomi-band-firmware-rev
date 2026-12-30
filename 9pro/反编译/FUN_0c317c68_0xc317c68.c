// FUN_0c317c68 @ 0xc317c68  (thumb)

int FUN_0c317c68(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  byte bStack_29;
  ushort *apuStack_28 [2];
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c317374(param_1,auStack_20,&bStack_29);
  if (iVar1 == 0) {
    if ((bStack_29 >> 3) - 6 < 2) {
      *param_1 = uStack_1c;
      while( true ) {
        iVar2 = FUN_0c31741c(auStack_20,apuStack_28);
        bStack_29 = (byte)iVar2;
        if (iVar2 == 0) break;
        if (1 < iVar2 - 9U) goto LAB_0c317c8c;
        puVar3 = (ushort *)FUN_0c30e73e(4);
        FUN_0c30e788(param_2,puVar3);
        uVar4 = (ushort)((*apuStack_28[0] & 0xff) << 8) | *apuStack_28[0] >> 8;
        *puVar3 = uVar4;
        if (iVar2 != 9) {
          uVar4 = (ushort)((apuStack_28[0][1] & 0xff) << 8) | apuStack_28[0][1] >> 8;
        }
        puVar3[1] = uVar4;
      }
    }
    else {
LAB_0c317c8c:
      iVar1 = 3;
    }
  }
  return iVar1;
}


