//  @ 0xc34b988  (thumb)

undefined8 FUN_0c34b988(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined8 uVar3;
  
  uVar3 = func_0x0c152346(param_3,param_4,uRam200d56c8);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar1 = (int)uVar3;
  if (iVar1 != 0) {
    func_0x0c35e5e0(1,0x2c705e80,0x2c705e70,0x40);
    func_0x0c47714c(iVar1 + 4);
    uVar2 = extraout_r1;
  }
  func_0x0c35baf8(param_1,uVar2,*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x34));
  func_0x0c35baf8(param_1,extraout_r1_00,*(undefined4 *)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x2c)
                 );
  func_0x0c35baf8(param_1,extraout_r1_01,*(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x44)
                 );
  func_0x0c35baf8(param_1,extraout_r1_02,*(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0x3c)
                 );
  func_0x0c35d148(*(undefined4 *)(iVar1 + 0x48));
  if (*(int *)(iVar1 + 0x48) != 0) {
    func_0x0c070790();
  }
  *(undefined4 *)(iVar1 + 0x48) = 0;
  func_0x0c35e5e0(1,0x2c705eb1,0x2c705e70,0x4b);
  return 0x100000001;
}


