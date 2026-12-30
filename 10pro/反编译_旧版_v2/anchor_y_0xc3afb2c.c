// anchor_y @ 0xc3afb2c  (FUN_0c3a2658)

void anchor_y(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int extraout_r1;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  byte bStack_11;
  
  bStack_11 = (byte)*(undefined4 *)(param_1 + 0x70);
  piVar1 = (int *)func_0x0c39d68c();
  if (*piVar1 == 0) {
    iVar4 = *(int *)(param_1 + 0x640);
    cVar5 = *(char *)(param_1 + 0x644);
    if ((iVar4 < 0) && (cVar5 != '\0')) {
      iVar4 = anchor_x(param_1 + 0x640);
      if (iVar4 == 0) {
        puVar2 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(3,0x2cb795a4,0x2cb794c0,*puVar2);
        return;
      }
      iVar4 = *(int *)(param_1 + 0x640);
      cVar5 = *(char *)(param_1 + 0x644);
    }
    uVar3 = (uint)bStack_11;
    func_0x0c130d20(6,0x2cb795bc,0x2cb794c0,iVar4,cVar5,uVar3);
    if (-1 < *(int *)(param_1 + 0x640)) {
      uVar6 = 2;
      func_0x0c110524(*(int *)(param_1 + 0x640),2,0,0,2);
      if (extraout_r1 < 0) {
        puVar2 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(3,0x2cb795d8,0x2cb794c0,*puVar2,uVar6,uVar3);
      }
      iVar4 = func_0x0c112640(*(undefined4 *)(param_1 + 0x640),&bStack_11,1);
      if (iVar4 == 1) {
        func_0x0c112a7c(*(undefined4 *)(param_1 + 0x640));
      }
      else {
        puVar2 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(3,0x2cb795f0,0x2cb794c0,*puVar2);
        func_0x0c112a7c(*(undefined4 *)(param_1 + 0x640));
      }
    }
  }
  return;
}


