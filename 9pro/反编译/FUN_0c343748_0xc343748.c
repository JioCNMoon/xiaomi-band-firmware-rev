//  @ 0xc343748  (thumb)

void FUN_0c343748(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = func_0x0c2fe30c(param_3,3);
  if (-1 < iVar2) {
    iVar3 = FUN_0c3413d0(7);
    if (iVar3 != 0) {
      func_0x0c06b0e8(7,0x2c6ff4b0,0x2c70520e,param_2,param_3,iVar2);
    }
    puVar4 = (undefined4 *)func_0x0c071170(0x14);
    puVar4[3] = iVar2;
    puVar4[4] = param_2;
    iVar2 = func_0x0c454d00(uRam200d548c,iVar2);
    puVar4[2] = iVar2;
    if (iVar2 == 0) {
      func_0x0c070790(puVar4);
      iVar2 = FUN_0c3413d0(3);
      if (iVar2 != 0) {
        func_0x0c06b0e8(3,0x2c6ff4e4,0x2c70520e);
      }
    }
    else {
      *puVar4 = puRam200ad4f0;
      puVar4[1] = 0x200ad4f0;
      puVar1 = (undefined4 *)((int)puRam200ad4f0 + 4);
      puRam200ad4f0 = puVar4;
      *puVar1 = puVar4;
      func_0x0c33997c(puVar4[2],0x800,&UNK_0c3c9279,0);
    }
  }
  return;
}


