// foo_cb @ 0xc3ccf4a  (FUN_0c3a2658)

void foo_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  uint uStack0000000c;
  byte bStack00000010;
  int iStack00000011;
  int aiStack_20 [3];
  
  iVar1 = iRam2010b920;
  bVar7 = *(char *)(iRam2010b920 + 0xa5) == '\x02';
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  if (bVar7) {
    *(undefined1 *)(iRam2010b920 + 0xa5) = 1;
    promise_callback(iVar1);
  }
  iVar2 = *(int *)(iVar1 + 0x34);
  aiStack_20[0] = iVar1;
  aiStack_20[1] = 0;
  if (iVar2 < 0) {
    if (*(int *)(iVar1 + 0x5c) == 0) {
      return;
    }
    if (*(int *)(iVar1 + 0x60) == 0) {
      return;
    }
    func_0x0c3ca750(aiStack_20);
    func_0x0c361034(*(undefined4 *)(iVar1 + 0x5c),*(undefined4 *)(iVar1 + 0x60));
    iVar2 = *(int *)(iVar1 + 0x34);
    *(undefined1 *)(iVar1 + 100) = 1;
    if (iVar2 < 0) {
      return;
    }
  }
  uVar3 = func_0x0c112640(iVar2,&stack0x00000000,0x11);
  func_0x0c130d20(6,0x2cb7d90c,0x2cb7ce68,uStack0000000c._2_1_,uVar3);
  if ((iStack00000011 != 0) && ((uint)bStack00000010 + (uStack0000000c >> 0x18) * 0x100 != 0)) {
    uVar5 = func_0x0c112640(*(undefined4 *)(iVar1 + 0x34));
    func_0x0c130d20(6,0x2cb7d920,0x2cb7ce68,uVar5,uVar3);
  }
  uVar6 = uStack0000000c >> 0x10 & 0xff;
  if ((((uVar6 == 3) || (uVar6 == 0x65)) || (uVar6 - 0x10 < 2)) &&
     (iVar2 = func_0x0c112a7c(*(undefined4 *)(iVar1 + 0x34)), iVar2 < 0)) {
    puVar4 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb7d930,0x2cb7ce68,*puVar4,uVar3);
  }
  if ((*(int *)(iVar1 + 0x44) != 0) && (*(int *)(iVar1 + 0x48) != 0)) {
    func_0x0c361034();
    *(undefined1 *)(iVar1 + 0x4c) = 1;
  }
  if (bVar7) {
    func_0x0c3cb854(iVar1,*(undefined1 *)(iVar1 + 0xac));
  }
  return;
}


