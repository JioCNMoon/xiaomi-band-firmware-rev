// appContainerHelper @ 0xc2e8070  (thumb)

void appContainerHelper(int param_1,undefined4 *param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  char *pcVar4;
  byte bVar5;
  uint uVar6;
  
  if ((((param_1 != 0) && (pcVar4 = *(char **)(param_1 + 0x18), pcVar4 != (char *)0x0)) &&
      (*(int *)(param_1 + 0x1c) != 0)) && ((param_2 != (undefined4 *)0x0 && (*pcVar4 == '\x03')))) {
    bVar5 = 0;
    *param_2 = 0xffffffff;
    param_2[1] = 0xffffffff;
    param_2[2] = 0xffffffff;
    param_2[3] = 0xffffffff;
    param_2[4] = 0xffffffff;
    param_2[5] = 0xffffffff;
    while( true ) {
      uVar6 = (uint)bVar5;
      if ((byte)pcVar4[4] <= uVar6) break;
      uVar3 = FUN_0c2e800c(pcVar4[uVar6 * 8 + 8]);
      if (uVar3 < 3) {
        bVar1 = pcVar4[uVar6 * 8 + 8];
        param_2[(short)uVar3 * 2] = (uint)bVar1;
        uVar2 = *(ushort *)(pcVar4 + uVar6 * 8 + 9);
        param_2[(short)uVar3 * 2 + 1] = (uint)uVar2;
        func_0x0c06b0e8(6,0x2c6e93e7,0x2c6e92a0,0x2c6ebcb1,(uint)bVar1,(uint)uVar2);
      }
      bVar5 = bVar5 + 1;
    }
  }
  return;
}


