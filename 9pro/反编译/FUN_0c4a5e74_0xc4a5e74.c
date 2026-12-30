// FUN_0c4a5e74 @ 0xc4a5e74  (thumb)

void FUN_0c4a5e74(int param_1,char *param_2,uint param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  
  iVar4 = param_1 + 2;
  for (uVar6 = 0; (uint)uVar6 < (param_3 & 0xffff); uVar6 = uVar6 + 1) {
    func_0x0c434750(*(ushort *)(iVar4 + -2) & 0xfff | 0x2000,iVar4);
    iVar4 = iVar4 + 4;
  }
  uVar2 = param_3;
  if (0x31 < param_3) {
    uVar2 = 0x32;
  }
  iVar4 = 0;
  uVar7 = param_3;
  if (99 < param_3) {
    uVar7 = 100;
  }
  uVar5 = 0;
  *param_2 = (char)param_3;
  param_2[1] = '\0';
  param_2[2] = (char)uVar2;
  while( true ) {
    uVar6 = 0;
    puVar1 = (undefined2 *)(param_1 + iVar4 * 4);
    pcVar3 = param_2 + 3;
    while( true ) {
      if ((byte)param_2[2] <= uVar6) break;
      uVar6 = uVar6 + 1;
      *pcVar3 = (char)*puVar1;
      pcVar3[1] = (char)((ushort)*puVar1 >> 8);
      pcVar3[2] = (char)puVar1[1];
      pcVar3[3] = (char)((ushort)puVar1[1] >> 8);
      puVar1 = puVar1 + 2;
      pcVar3 = pcVar3 + 4;
    }
    FUN_0c4a8904(0xfcfe,(ushort)(byte)param_2[2] * 4 + 3 & 0xff,param_2,pcVar3 + 4,param_4);
    uVar5 = uVar5 + 1 & 0xff;
    func_0x0c4349c0(param_2,0,(byte)param_2[1] + 3);
    if (param_3 / 0x32 < uVar5) break;
    if (uVar5 == 1) {
      *param_2 = -2;
      param_2[2] = (char)uVar7 + -0x32;
      param_2[1] = '\0';
    }
    else if (uVar5 == 2) {
      *param_2 = -2;
      param_2[1] = '\0';
      param_2[2] = (char)param_3 + -100;
    }
    else {
      func_0x0c434630(0x41,0x2c7a9314,0x2c7a9494);
    }
    iVar4 = iVar4 + 0x32;
  }
  return;
}


