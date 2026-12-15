// request_type_3 @ 0xc6e9c4c  (thumb)

void request_type_3(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_1c;
  
  iVar5 = param_2;
  FUN_0ca4ef40(6,0,0x2cc74bdc,0x2cc0608c,0x2cdd43e4,param_2);
  if (param_1 != 0) {
    FUN_0ca4ef40(4,0,0x2cc74bf4,0x2cc0608c,0x2cdd43e4,param_1);
    return;
  }
  if (param_2 == 0) {
    if (cRam20109978 == '\0') {
      FUN_0ca4ef40(4,0,0x2cc74cb4,0x2cc0608c,0x2cdd4380,iVar5);
      return;
    }
    FUN_0c8edbd8((int)uRam200ddd48,uRam200ddd48._4_4_);
    uVar4 = CONCAT44(uRam200ddd48._4_4_,(int)uRam200ddd48);
    FUN_0ca4ef40(6,0,0x2cc74cdc,0x2cc0608c,0x2cdd4380,iVar5,uVar4);
    uVar7 = (uint)((ulonglong)uVar4 >> 0x20);
    uRam200ddd48._0_4_ = 5;
    uRam200ddd48._4_4_ = 0;
    uStack_4c = 1;
    cRam20109978 = 0;
    iStack_48 = param_2;
    uVar4 = FUN_0ca4fa14(0);
    puVar2 = &uStack_4c;
    uVar3 = 0;
    puVar6 = puVar2;
  }
  else {
    iVar1 = FUN_0c8fff2c();
    if (iVar1 != 2) {
      FUN_0ca4ef40(4,0,0x2cc74c0c,0x2cc0608c,0x2cdd43c8,iVar5);
      return;
    }
    if ((cRam20109978 != '\0') && ((int)uRam200ddd48 != 5 || uRam200ddd48._4_4_ != 0)) {
      FUN_0ca4ef40(4,0,0x2cc74c34,0x2cc0608c,0x2cdd43c8,iVar5);
      return;
    }
    uStack_5c = func_0x0c596e18(&uStack_4c,0,0x30);
    uStack_44 = 4;
    uStack_1c = 0xc6e891d;
    uStack_58 = 0x101;
    uRam200ddd48 = FUN_0c8ed800(&uStack_5c);
    uVar7 = (uint)((ulonglong)uRam200ddd48 >> 0x20);
    if (uVar7 == 0 && (5 < (uint)uRam200ddd48) <= uVar7) {
      FUN_0ca4ef40(3,0,0x2cc74c5c,0x2cc0608c,0x2cdd43c8,iVar5);
      return;
    }
    uVar3 = 1;
    FUN_0ca4ef40(6,0,0x2cc74c88,0x2cc0608c,0x2cdd43c8,iVar5,uRam200ddd48);
    cRam20109978 = 1;
    uStack_54 = 1;
    uStack_50 = 1;
    uVar4 = FUN_0ca4fa14(0);
    puVar2 = (undefined4 *)0x0;
    puVar6 = &uStack_54;
  }
  FUN_0c8fa7bc(0x7a,puVar2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,puVar6,CONCAT44(uVar7,2));
  FUN_0ca4ef40(6,0,0x2cc487c0,0x2cc0608c,0x2cdd439c,uVar3);
  return;
}


