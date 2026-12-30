// car_ctrl_navi_guidance_reminder @ 0xc9ff2a4  (FUN_0c3a2658)

undefined4 car_ctrl_navi_guidance_reminder(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uStack_21a;
  undefined1 auStack_218 [516];
  
  func_0x0c130d20(6,0x2cc1b7b8,0x2cdc4060);
  iVar1 = func_0x0c9ffe40(10,param_1,param_2);
  uStack_21a = 0;
  func_0x0ca00c08(auStack_218,0,0x200);
  iVar2 = (*pcRam20128d58)(1,3000,auStack_218);
  func_0x0c130d20(6,0x2ccbd584,0x2cdc4060,0x128,iVar2);
  if (iVar2 == 0) {
    func_0x0ca00c08(auStack_218,0,0x200);
    iVar2 = (*pcRam20128d54)(*(undefined4 *)(iVar1 + 0x18),*(undefined2 *)(iVar1 + 0x1c),0x200,
                             auStack_218,&uStack_21a,1000,1);
    func_0x0c130d20(6,0x2ccbd5a4,0x2cdc4060,0x12d,iVar2,uStack_21a);
    func_0x0c9fffdc(iVar1);
    if (iVar2 == 0) {
      uVar3 = func_0x0c9ffe40(1,auStack_218,uStack_21a);
      func_0x0c130d20(6,0x2cc19f90,0x2cdc4060);
      return uVar3;
    }
  }
  else {
    func_0x0c9fffdc(iVar1);
  }
  return 0;
}


