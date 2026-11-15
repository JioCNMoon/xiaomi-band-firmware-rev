// todo_page_main_language_change_refresh @ 0xc1b4f40  (thumb)

void todo_page_main_language_change_refresh
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_2 == 0x2c5eba9c) {
    fVar1 = ABS((float)param_4[2]);
    uVar3 = *(undefined8 *)(param_4 + 2);
    fVar2 = (float)((ulonglong)uVar3 >> 0x20);
    if (((fVar1 == 200.0 || fVar1 < 200.0 != NAN(fVar1)) &&
        (fVar1 = ABS(fVar2), fVar1 == 200.0 || fVar1 < 200.0 != NAN(fVar1))) &&
       (fVar1 = ABS((float)param_4[4]), fVar1 == 200.0 || fVar1 < 200.0 != NAN(fVar1))) {
      uVar3 = func_0x0c18b490();
      func_0x0c41a6d0(param_4[2],param_4[3],param_4[4]);
      func_0x0c486028(param_4[4]);
      func_0x0c486028(param_4[3]);
      func_0x0c486028(param_4[2]);
      func_0x0c486a24(*param_4,param_4[1],1000,0);
      func_0x0c486a24((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),1000,0);
      func_0x0c19a874(param_1,0,0x2c67b86d);
      return;
    }
    func_0x0c486028(param_4[4]);
    func_0x0c486028(fVar2);
    func_0x0c486028((int)uVar3);
    func_0x0c486a24(*param_4,param_4[1],1000,0);
    func_0x0c06b0e8(3,0x2c677dd6,0x2c67b259);
  }
  else if (param_2 == 0x2c5ebb34) {
    uVar3 = func_0x0c18b490();
    func_0x0c41aa3c(param_4[2]);
    func_0x0c486028(param_4[2]);
    func_0x0c486a24(*param_4,param_4[1],1000,0);
    func_0x0c486a24((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),1000,0);
    func_0x0c19a874(param_1,0,0x2c67b890);
    uVar3 = func_0x0c18c7c4();
    uVar4 = func_0x0c486028(param_4[2]);
    func_0x0c06b0e8(6,0x2c67b8b1,0x2c67b259);
    func_0x0c1879ac(param_1,0x2c5ebb34,0x19,0,uVar3,uVar4);
  }
  return;
}


