// FUN_0c561c94 @ 0xc561c94  (thumb)

void FUN_0c561c94(int param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 auStack_1e8 [64];
  undefined1 auStack_1a8 [64];
  undefined1 auStack_168 [88];
  undefined1 auStack_110 [260];
  
  if (param_1 != 0) {
    func_0x0c4c8980(auStack_1e8,0,0x40);
    func_0x0c4c8980(auStack_1a8,0,0x40);
    func_0x0c4c8980(auStack_110,0,0x100);
    func_0x0c4c8980(auStack_168,0,0x58);
    uVar2 = FUN_0c9da774(0x1f,0);
    uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
    FUN_0c9da790(auStack_168,uVar1,(int)uVar2,uVar1);
    uVar1 = FUN_0c561b70(param_1,1,auStack_1e8,0x40);
    FUN_0c9da7b0(auStack_168,uVar1);
    uVar1 = FUN_0c561b70(param_1,0,auStack_1a8,0x40);
    FUN_0c9da7c0(auStack_168,uVar1);
    uVar1 = FUN_0c561b70(param_1,2,auStack_110,0x100);
    FUN_0c9da7d0(auStack_168,uVar1);
    FUN_0c9da840(auStack_168,0xff5c87);
    FUN_0c9da7e0(auStack_168,0x2cbd7c4c);
    FUN_0c9da7f0(auStack_168,0x2cbd7c84);
    FUN_0c9da858(auStack_168,param_1);
    FUN_0c9da810(auStack_168,&UNK_0c621ae9);
    FUN_0c9da878(auStack_168,&UNK_0c622a89);
    FUN_0c9da820(auStack_168,1);
    FUN_0c9da898(auStack_168);
    return;
  }
  FUN_0c130d20(3,0x2cbd7c14,0x2cbd7a8c,0x2cd37148);
  return;
}


