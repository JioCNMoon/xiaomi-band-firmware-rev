//  @ 0xc41e378  (thumb)

void FUN_0c41e378(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c2fe30c(param_1,0x441);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c064120();
    uVar4 = *puVar2;
    uVar3 = 0x2c76a7e2;
  }
  else {
    *param_2 = iVar1;
    iVar1 = func_0x0c092900(0x200d6818,param_2);
    if (-1 < iVar1) {
      func_0x0c0930c0(param_2,1,&UNK_0c439749);
      return;
    }
    puVar2 = (undefined4 *)func_0x0c064120();
    uVar4 = *puVar2;
    uVar3 = 0x2c76a801;
  }
  func_0x0c06b0e8(3,uVar3,0x2c77c20c,0x2c76b2e2,uVar4);
  return;
}


