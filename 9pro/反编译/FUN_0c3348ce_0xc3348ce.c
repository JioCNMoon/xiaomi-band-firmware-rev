// FUN_0c3348ce @ 0xc3348ce  (thumb)

void FUN_0c3348ce(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  char cStack_11;
  
  iVar1 = *(byte *)(param_1 + 0x61) - 1;
  uVar2 = (uint)(iVar1 * 0x1000000) >> 0x1b;
  cStack_11 = ((byte)((int)(uint)*(byte *)(param_1 + uVar2) >> (iVar1 + uVar2 * -8 & 0xff)) & 1) +
              0x80;
  FUN_0c334870(param_2,param_1 + param_3 * 0x40 + 0x82,param_1 + (3 - param_3) * 0x40 + 2,
               param_1 + param_3 * 0x10 + 0x1e,&cStack_11);
  return;
}


