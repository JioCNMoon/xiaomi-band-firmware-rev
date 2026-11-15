// FUN_0c0df3f8 @ 0xc0df3f8  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c0df3f8(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  
  if (param_1 != 0) {
    bVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
      bVar2 = (byte)uVar3;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    func_0x0c173904(0,param_2,param_3,0x80);
    func_0x0c160360(0,&UNK_0c19f26d,param_1);
    func_0x0c1739ac(0,*(undefined2 *)(param_1 + 4));
    func_0x0c1738c8(0);
    *(undefined2 *)(param_1 + 0x18) = 1;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar2);
    }
    return 0;
  }
  func_0x0c124180(0x2cb23abc,0xf3,0);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


