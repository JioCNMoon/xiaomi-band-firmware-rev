// FUN_0c67f67c @ 0xc67f67c  (thumb)

void FUN_0c67f67c(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  
  func_0x0c5964c0(param_1,0x71);
  uVar2 = FUN_0c909348(0x2011a070);
  func_0x0c595d58(param_1,uVar2,0);
  uStack_18 = CONCAT13(uStack_18._3_1_,0x990000);
  uStack_18 = CONCAT22(uStack_18._2_2_,0x9999);
  func_0x0c5966a0(param_1,uStack_18,0);
  cVar1 = func_0x0c596100(param_1,0,0x27);
  if (cVar1 == '\x01') {
    func_0x0c595b38(param_1,1,0);
    func_0x0c595c20(param_1,param_2);
    uVar3 = 0xffffff25;
    uVar2 = 3;
  }
  else {
    func_0x0c595b38(param_1,3,0);
    func_0x0c595c20(param_1,param_2);
    uVar3 = 0xdb;
    uVar2 = 1;
  }
  (*(code *)0x1c02afdd)(param_1,uVar2,uVar3,0xd);
  return;
}


