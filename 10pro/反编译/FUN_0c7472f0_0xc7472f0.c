// FUN_0c7472f0 @ 0xc7472f0  (thumb)

int FUN_0c7472f0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  ushort uVar4;
  byte bStack_29;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  ushort *apuStack_20 [3];
  
  iVar1 = FUN_0c747018(param_1,auStack_28,&bStack_29);
  if (iVar1 == 0) {
    if (1 < (bStack_29 >> 3) - 6) {
      return 3;
    }
    *param_1 = uStack_24;
    while( true ) {
      iVar3 = FUN_0c7481cc(auStack_28,apuStack_20);
      bStack_29 = (byte)iVar3;
      if (iVar3 == 0) break;
      if (1 < iVar3 - 9U) {
        return 3;
      }
      puVar2 = (ushort *)FUN_0c72ac14(4);
      FUN_0c72ac34(param_2,puVar2);
      uVar4 = (ushort)((*apuStack_20[0] & 0xff) << 8) | *apuStack_20[0] >> 8;
      *puVar2 = uVar4;
      if (bStack_29 != 9) {
        uVar4 = (ushort)((apuStack_20[0][1] & 0xff) << 8) | apuStack_20[0][1] >> 8;
      }
      puVar2[1] = uVar4;
    }
  }
  return iVar1;
}


