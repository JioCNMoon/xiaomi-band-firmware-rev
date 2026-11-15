// algo_auto_pause @ 0xc091f7c  (thumb)

void algo_auto_pause(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = func_0x0c095bd4();
  if (*(int *)(iVar1 + 0x60) != 0) goto LAB_0c09202e;
  func_0x0c095ca0();
  iVar1 = func_0x0c095bd4();
  if (*(int *)(iVar1 + 0x34) != 0) {
    iVar1 = func_0x0c095bd4();
    func_0x0c096b2c(iVar1 + 0x40,0);
    uVar2 = 0;
    do {
      iVar1 = func_0x0c095bd4();
      if (uVar2 < *(uint *)(iVar1 + 0x34)) {
        iVar1 = func_0x0c095bd4();
        iVar1 = func_0x0c0400e0(*(undefined4 *)(*(int *)(iVar1 + 0x38) + uVar2 * 4),0);
        if (iVar1 != 0) {
          uVar4 = 0xa9;
          uVar3 = 0x2c623bb4;
          goto LAB_0c09200a;
        }
      }
      else {
        iVar1 = func_0x0c095bd4();
        iVar5 = *(int *)(iVar1 + 0x38);
        iVar1 = func_0x0c095bd4();
        if (iVar5 != iVar1 + 0x3c) {
          iVar1 = func_0x0c095bd4();
          FUN_0c091e2c(*(undefined4 *)(iVar1 + 0x38));
        }
        iVar1 = func_0x0c095bd4();
        func_0x0c094f0c(iVar1 + 0x14);
        iVar1 = func_0x0c095bd4();
        uVar2 = func_0x0c069db8(iVar1 + 4);
        if (uVar2 == 0) goto LAB_0c092012;
        uVar4 = 0x307;
        uVar3 = 0x2c623bcb;
LAB_0c09200a:
        func_0x0c064b8a(uVar3,uVar4,0);
      }
      uVar2 = uVar2 + 1;
    } while( true );
  }
LAB_0c092022:
  iVar1 = func_0x0c095bd4();
  *(undefined4 *)(iVar1 + 0x60) = 1;
LAB_0c09202e:
  FUN_0c091e2c(param_1);
  return;
LAB_0c092012:
  iVar1 = func_0x0c095bd4();
  *(undefined4 *)(iVar1 + 0x38) = 0;
  iVar1 = func_0x0c095bd4();
  *(undefined4 *)(iVar1 + 0x34) = 0;
  func_0x0c096b72();
  goto LAB_0c092022;
}


