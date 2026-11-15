//  @ 0xc425f54  (thumb)

undefined8 FUN_0c425f54(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_r1;
  int *piVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_30 = 0;
  iStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  func_0x0c35d0f0(&uStack_30);
  iVar1 = func_0x0c35d3d4(&uStack_30,param_2);
  if (iVar1 == 0) {
    func_0x0c433618(&uStack_30);
    uVar4 = func_0x0c16f950(param_1,uStack_30,iStack_2c + -1,param_2,0x21);
    iVar1 = (int)uVar4;
    if ((int)((ulonglong)uVar4 >> 0x20) == -3) {
      uVar4 = func_0x0c16a420(param_1,0xfffffffd,iVar1,0xfffffffd);
      if ((int)uVar4 < 0) {
        func_0x0c35baf8();
        func_0x0c35f0d4(param_1);
        goto LAB_0c425fa0;
      }
      func_0x0c16a18c(param_1,(int)((ulonglong)uVar4 >> 0x20),iVar1,0xfffffffd);
      if (extraout_r1 != 6) {
        if (0 < *(int *)(iVar1 + 0x20)) {
          iVar1 = *(int *)(*(int *)(iVar1 + 0x1c) + 4);
          piVar2 = *(int **)(iVar1 + 0x20);
          uVar3 = *(uint *)(iVar1 + 0x24);
          if (0xfffffff4 < uVar3) {
            *piVar2 = *piVar2 + 1;
          }
          goto LAB_0c425fa2;
        }
        func_0x0c35e5e0(3,0x2c76b800,0x2c76b825,0x37b,param_2);
      }
    }
    piVar2 = (int *)0x0;
    uVar3 = 3;
  }
  else {
    func_0x0c35d024();
    func_0x0c35e5e0(3,0x2c709c4b,0x2c76b825,0x361,param_2);
LAB_0c425fa0:
    piVar2 = (int *)0x0;
    uVar3 = 6;
  }
LAB_0c425fa2:
  func_0x0c35d024(&uStack_30);
  return CONCAT44(uVar3,piVar2);
}


