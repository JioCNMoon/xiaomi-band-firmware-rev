// airun_plan_course_next_seg @ 0xc5a5f9c  (FUN_0c3a2658)

void airun_plan_course_next_seg
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(int *)(iRam2011f99c + 0x34) != 0) {
    uVar1 = func_0x0c4c86e0(*(int *)(iRam2011f99c + 0x34),0,param_3,iRam2011f99c,param_4);
    iVar2 = func_0x0c4c86e0(*(undefined4 *)(iRam2011f99c + 0x34),1);
    uVar3 = func_0x0c125c38(0x2cbe64e0);
    func_0x0c4c9490(uVar1,uVar3);
    uVar3 = func_0x0c125c38(0x2cbe64ec);
    func_0x0c4c9490(iVar2,uVar3);
    func_0x0c4c8090(uVar1);
    iVar4 = func_0x0c4c79b0(uVar1);
    if (iVar4 < 0x31) {
      func_0x0c4c9188(*(undefined4 *)(iRam2011f99c + 0x34),2,0,0xe5);
      func_0x0c4c80e8(*(undefined4 *)(iRam2011f99c + 0x34),0x59);
    }
    else {
      func_0x0c4c9188(*(undefined4 *)(iRam2011f99c + 0x34),2,0,0xd4);
      func_0x0c4c80e8(*(undefined4 *)(iRam2011f99c + 0x34),0x7d);
    }
    func_0x0c4c9188(uVar1,2,0);
    if (iVar2 == 0) {
      func_0x0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e050);
      return;
    }
    func_0x0c4c91b0(iVar2,1);
  }
  return;
}


