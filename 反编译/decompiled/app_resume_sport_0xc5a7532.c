/* app_resume_sport @ 0xc5a7532 */

void app_resume_sport(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_r4;
  undefined4 uVar4;
  undefined4 *unaff_r7;
  
  func_0x0c4c8ecc(0x11);
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x30);
  uVar2 = func_0x0c125c8c(uRam0c5a77a0);
  func_0x0c4c94e4(uVar4,uVar2);
  func_0x0c4c91dc(*(undefined4 *)(*unaff_r4 + 0x30),2,0,0xe4);
  puVar1 = puRam0c5a77a4;
  if (*(int *)(*unaff_r4 + 0x18) != 0) {
    func_0x0c9d9db0(uRam0c5a77a8);
    func_0x0c4c8314(*puVar1);
    func_0x0c4c8144(*puVar1);
    func_0x0c4c91dc(*(undefined4 *)(*unaff_r4 + 0x1c),2,0,0x168);
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
    unaff_r7[3] = 0;
    func_0x0c3fb6a8();
    iVar3 = func_0x0c4c956c();
    if (iVar3 == 0) {
      func_0x0c4c91b4(*(undefined4 *)(*unaff_r4 + 0x1c),0,0);
      func_0x0c4c8884(*(undefined4 *)(*unaff_r4 + 0x1c),3,0);
    }
    else {
      iVar3 = func_0x0c4c956c();
      if (iVar3 == 0) {
        func_0x0c4c91b4(*(undefined4 *)(*unaff_r4 + 0x1c),1,0);
        func_0x0c4c8884(*(undefined4 *)(*unaff_r4 + 0x1c),1,0);
      }
      else {
        func_0x0c4c8884(*(undefined4 *)(*unaff_r4 + 0x1c),0,0);
      }
    }
    func_0x0c990930(*(undefined4 *)(*unaff_r4 + 0x40));
    func_0x0c990838(*(undefined4 *)(*unaff_r4 + 0x18));
    if ((*piRam0c5a77b4 != 0) &&
       (iVar3 = (**(code **)(*(int *)(iRam0c5a77b8 + 4) + 0xc))(), iVar3 != 0)) {
      *(undefined4 *)(iVar3 + 0x18) = 0;
    }
    return;
  }
  func_0x0c130d74(3,uRam0c5a77cc,uRam0c5a77c0,uRam0c5a77c8);
  return;
}

