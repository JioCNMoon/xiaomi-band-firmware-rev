// FUN_0c9e87ec @ 0xc9e87ec  (FUN_0c3a2658)

undefined4
FUN_0c9e87ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  uVar2 = func_0x0c609a48(param_1,2,0,param_4,param_4);
  piVar3 = (int *)func_0x0c609bd8(param_1,1);
  if (piVar3 == (int *)0x0) {
    func_0x0c60b8d8(param_1,1,0x2ccb980c);
  }
  else if (*piVar3 != 0) {
    iVar4 = func_0x0c60a4c4(param_1,1);
    if (iVar4 != 5) {
      func_0x0c6090bc(param_1,0xfffffffe);
      func_0x0c60a3cc(param_1,0,1);
      func_0x0c609338(param_1,0xffffffff);
      func_0x0c60aaf4(param_1,1);
    }
    func_0x0c609338(param_1,2);
    func_0x0c60a6d8(param_1,0xfffffffe,0x2ccba758);
    func_0x0ca00ce8(*piVar3,uVar2);
    return 0;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc9e8870);
  (*pcVar1)();
}


