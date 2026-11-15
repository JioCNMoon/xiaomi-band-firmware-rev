/* set_attr_in_controller @ 0xc5a6eb0 */

void set_attr_in_controller(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  undefined4 uVar3;
  undefined4 *unaff_r7;
  
  if (param_1 == 0) {
    func_0x0c130d74(3,uRam0c5a6f00,uRam0c5a6efc,uRam0c5a6ef8);
    iVar2 = *(int *)(*unaff_r4 + 0x30);
  }
  else {
    func_0x0c4c9204(param_1,1);
    iVar2 = *(int *)(*unaff_r4 + 0x30);
  }
  if (iVar2 == 0) {
    func_0x0c130d74(3,uRam0c5a6f00,uRam0c5a6efc,uRam0c5a6ef8);
  }
  else {
    func_0x0c4c9204(iVar2,1);
  }
  if (*(int *)(*unaff_r4 + 0xc) == 0) {
    func_0x0c130d74(3,uRam0c5a6f00,uRam0c5a6efc,uRam0c5a6ef8);
  }
  else {
    func_0x0c4c9204(*(int *)(*unaff_r4 + 0xc),1);
  }
  func_0x0c4c8884(*(undefined4 *)(*unaff_r4 + 0x30),0);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0x30);
  uVar1 = func_0x0c3ff8d0(uRam0c5a6ee0);
  func_0x0c4c8ecc(uVar3,uVar1,0);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0x30);
  uVar1 = func_0x0c125c8c(uRam0c5a6ee4);
  func_0x0c4c94e4(uVar3,uVar1);
  func_0x0c4c91dc(*(undefined4 *)(*unaff_r4 + 0x30),2,0,0xe4);
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  func_0x0c3fb6a8();
  iVar2 = func_0x0c4c956c();
  if (iVar2 == 0) {
    func_0x0c4c91b4(*(undefined4 *)(*unaff_r4 + 0x1c),0,0);
    func_0x0c4c8884(*(undefined4 *)(*unaff_r4 + 0x1c),3,0);
  }
  else {
    iVar2 = func_0x0c4c956c();
    if (iVar2 == 0) {
      func_0x0c4c91b4(*(undefined4 *)(*unaff_r4 + 0x1c),1,0);
      func_0x0c4c8884(*(undefined4 *)(*unaff_r4 + 0x1c),1,0);
    }
    else {
      func_0x0c4c8884(*(undefined4 *)(*unaff_r4 + 0x1c),0,0);
    }
  }
  func_0x0c4c91dc(*(undefined4 *)(*unaff_r4 + 0x1c),2,0,0x168);
  func_0x0c990930(*(undefined4 *)(*unaff_r4 + 0x40));
  if ((*piRam0c5a6ef0 != 0) &&
     (iVar2 = (**(code **)(*(int *)(iRam0c5a6ef4 + 4) + 0xc))(), iVar2 != 0)) {
    *(undefined4 *)(iVar2 + 0x18) = 5;
  }
  return;
}

