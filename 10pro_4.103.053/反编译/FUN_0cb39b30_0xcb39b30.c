// FUN_0cb39b30 @ 0xcb39b30  (thumb)

undefined4 FUN_0cb39b30(int param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 uStack_75;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [36];
  undefined1 auStack_44 [36];
  
  if (iRam2014bff9 == 0) {
    uVar7 = 7;
  }
  else if (iRam2014bffd == 5) {
    uVar7 = 2;
  }
  else if ((param_1 == 0) || (*param_2 < 0x100)) {
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
    uStack_74 = 0x20;
    uStack_70 = 0x20;
    func_0x0cbbb510(auStack_68,0,0x24);
    func_0x0cbbb510(auStack_44,0,0x24);
    uStack_75 = 0;
    uStack_6c = 0;
    uVar3 = FUN_0c8575ac();
    iVar4 = FUN_0c85737c(&uStack_75,auStack_68,&uStack_74,&uStack_6c);
    if ((iVar4 == 0) ||
       (iVar4 = FUN_0c85736c(auStack_44,&uStack_70), uVar2 = uStack_6c, uVar1 = uRam2014c105,
       iVar4 == 0)) {
      uVar7 = 9;
    }
    else {
      uVar6 = *param_2;
      uVar5 = FUN_0c8575d8();
      FUN_0ca46938(param_1,uVar6,0x2ce1c9f5,auStack_68,uVar2,auStack_44,uVar1,uVar3,3,uVar5);
      uVar6 = func_0x0cbbb1f8(param_1);
      *param_2 = uVar6;
      FUN_0c85756c(0x2ce1ca49,param_1);
    }
  }
  return uVar7;
}


