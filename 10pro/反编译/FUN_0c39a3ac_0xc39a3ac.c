// FUN_0c39a3ac @ 0xc39a3ac  (thumb)

int FUN_0c39a3ac(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined2 uStack_88;
  undefined1 uStack_86;
  undefined1 auStack_85 [105];
  
  uStack_a0 = uRam2cb71820;
  uStack_9c = uRam2cb71824;
  uStack_98 = uRam2cb71828;
  uStack_94 = uRam2cb7182c;
  uStack_90 = uRam2cb71830;
  uStack_8c = uRam2cb71834;
  uStack_88 = uRam2cb71838;
  iVar3 = 0;
  uStack_86 = uRam2cb7183a;
  func_0x0c4c8980(auStack_85,0,0x65);
  uStack_a4 = 0;
  if (param_3 == 0) {
    FUN_0c12a8bc(&uStack_86,0x66,0x2cb72d60,*(undefined4 *)(param_1 + 0x18));
    iVar3 = FUN_0c110a98(&uStack_a0,0x401);
    if (iVar3 < 0) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb77588,0x2cb773ec,*puVar2);
      return -1;
    }
    iVar4 = FUN_0c11129c(iVar3,&uStack_a4);
    if (iVar4 != 4) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb775a0,0x2cb773ec,*puVar2);
      iVar4 = -1;
      goto LAB_0c39a3f6;
    }
    uVar1 = FUN_0c110524(iVar3,2,0,0,2);
    FUN_0c130d20(3,0x2cb775b8,0x2cb773ec,uVar1);
    if (uVar1 < 5) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb775cc,0x2cb773ec,*puVar2);
    }
    else {
      *(short *)(param_1 + 0x10) = (short)uVar1 + -4;
      *(undefined4 *)(param_1 + 0x12) = uStack_a4;
      iVar4 = FUN_0c112640(param_2,param_1 + 0xe,8);
      if (iVar4 == 8) {
        iVar4 = FUN_0c36fee4(param_2,iVar3,4,0,*(undefined2 *)(param_1 + 0x10),0);
        if (iVar4 < 0) {
          puVar2 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb77608,0x2cb773ec,*puVar2,iVar4);
        }
        else {
          FUN_0c112a7c(param_2);
          iVar4 = 0;
        }
        goto LAB_0c39a3f6;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb775e8,0x2cb773ec,*puVar2);
    }
  }
  iVar4 = -1;
LAB_0c39a3f6:
  FUN_0c0f9e48(iVar3);
  return iVar4;
}


