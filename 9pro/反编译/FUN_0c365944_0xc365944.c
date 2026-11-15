//  @ 0xc365944  (thumb)

int FUN_0c365944(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_140 [300];
  
  uVar1 = func_0x0c071170(0x100);
  func_0x0c068350(uVar1,0x100,0x2c70ab86,param_2,*param_1);
  if (*(char *)(param_1 + 1) == '\x01') {
    iVar2 = func_0x0c09d700(0,auStack_140,uVar1);
    func_0x0c09986c(auStack_140);
    iVar4 = 1;
    if (iVar2 == 0) {
LAB_0c365a00:
      func_0x0c070790(uVar1);
      return iVar4;
    }
    uVar3 = func_0x0c090b8c(iVar2);
    FUN_0c35e5e0(3,0x2c71228a,0x2c71227b,0x4b9,0x2c71227b,uVar1,iVar2,uVar3);
  }
  else {
    if (*(char *)(param_1 + 1) == '\x02') {
      if (param_3 == 0) {
        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c71227b,0x4c3,0x2c71231f,0x2c7122be,0x2c5e8ede,0x2c71191d);
        func_0x0c064b8a(0x2c71199a,0x4c3,0);
      }
      iVar4 = FUN_0c36552c(param_3,uVar1);
      if (iVar4 == 0) {
        FUN_0c35e5e0(3,0x2c71233e,0x2c71227b,0x4c5,0x2c71227b,uVar1);
      }
      goto LAB_0c365a00;
    }
    FUN_0c35e5e0(3,0x2c71237b,0x2c71227b,0x4cc,0x2c71227b);
  }
  func_0x0c070790(uVar1);
  return 0;
}


