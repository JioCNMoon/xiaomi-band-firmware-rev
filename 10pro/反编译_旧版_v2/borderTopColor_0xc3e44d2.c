// borderTopColor @ 0xc3e44d2  (FUN_0c3a2658)

void borderTopColor(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  uint uStack0000000c;
  byte bStack00000010;
  int iStack00000011;
  int iStack_20;
  undefined4 uStack_1c;
  
  uStack0000000c._2_1_ = (char)(param_4 >> 0x10);
  uVar1 = uStack0000000c._2_1_;
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  func_0x0c130d20(6,0x2cb80024,0x2cb7ffb0,uVar1);
  iVar4 = iRam2010bcfc;
  iVar2 = *(int *)(iRam2010bcfc + 0x74);
  iStack_20 = iRam2010bcfc;
  uStack_1c = 0;
  if (iVar2 < 0) {
    if ((*(int *)(iRam2010bcfc + 0x108) == 0) || (*(int *)(iRam2010bcfc + 0x10c) == 0)) {
      func_0x0c130d20(3,0x2cb8004c,0x2cb7ffb0,*(int *)(iRam2010bcfc + 0x108),
                      *(int *)(iRam2010bcfc + 0x10c));
    }
    else {
      func_0x0c3e4010(&iStack_20);
      func_0x0c361034(*(undefined4 *)(iVar4 + 0x108),*(undefined4 *)(iVar4 + 0x10c));
      *(undefined1 *)(iVar4 + 0x110) = 1;
    }
    iVar2 = *(int *)(iRam2010bcfc + 0x74);
    if (iVar2 < 0) {
      return;
    }
  }
  func_0x0c112640(iVar2,&stack0x00000000,0x11);
  if ((iStack00000011 == 0) || ((uint)bStack00000010 + (uStack0000000c >> 0x18) * 0x100 == 0)) {
  }
  else {
    uVar3 = func_0x0c112640(*(undefined4 *)(iRam2010bcfc + 0x74));
    func_0x0c130d20(7,0x2cb7d920,0x2cb7ffb0,uVar3);
  }
  if ((uStack0000000c._2_1_ == '\x02') &&
     (iVar4 = func_0x0c112a7c(*(undefined4 *)(iRam2010bcfc + 0x74)), iVar4 < 0)) {
    puVar5 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb7d930,0x2cb7ffb0,*puVar5);
  }
  return;
}


