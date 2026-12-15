// FUN_0c89d8f0 @ 0xc89d8f0  (thumb)

void FUN_0c89d8f0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int aiStack_90 [4];
  undefined4 uStack_80;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  
  *(byte *)(param_2 + 0x48) = *(byte *)(param_2 + 0x48) & 0xfc;
  *(undefined4 *)(param_2 + 0x70) = 0;
  *(undefined4 *)(param_2 + 0x74) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x78) = 0;
  *(undefined4 *)(param_2 + 0x6c) = 0x100;
  *(byte *)(param_2 + 0x58) = *(byte *)(param_2 + 0x58) & 0xf6;
  *(undefined4 *)(param_2 + 0x3e) = 0x176015a;
  *(undefined1 *)(param_2 + 0x3d) = 1;
  uVar1 = FUN_0c8fcb48();
  uVar2 = FUN_0c8fcb58();
  func_0x0c596248(param_2,uVar1,uVar2);
  if (*(char *)(param_2 + 0x3c) != '\x02') {
    return;
  }
  *(byte *)(param_2 + 0x48) = *(byte *)(param_2 + 0x48) | 1;
  func_0x0c595d30(aiStack_90);
  uStack_68 = 0x437f0000;
  aiStack_90[1] = 0xc89d7ad;
  uStack_5c = 100;
  uStack_64 = 0xcf000000;
  uStack_60 = 0;
  uStack_80 = 0xc89d7cd;
  uStack_58 = 0xfffffc18;
  uStack_70 = 0x1c05e5c1;
  aiStack_90[0] = param_2;
  func_0x0c597680(aiStack_90);
  return;
}


