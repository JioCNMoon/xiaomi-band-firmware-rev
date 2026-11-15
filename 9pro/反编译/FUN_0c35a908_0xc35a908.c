//  @ 0xc35a908  (thumb)

undefined4
FUN_0c35a908(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)func_0x0c15235c(param_1,param_2,param_5,param_6,uRam200d59c4);
  if ((puVar1 != (undefined4 *)0x0) && (puVar1[1] != 3)) {
    uVar6 = FUN_0c356b58(param_1);
    iVar2 = (int)uVar6;
    if ((*(char *)(iVar2 + 0x18) != '\0') && (0 < *(int *)(iVar2 + 0x3c))) {
      iVar3 = func_0x0c35c486(param_1,(int)((ulonglong)uVar6 >> 0x20),param_5,param_6);
      if (iVar3 == 0) {
        uVar5 = *(undefined4 *)(iVar2 + 0x7c);
      }
      else {
        uVar5 = *(undefined4 *)(iVar2 + 0x80);
      }
      puVar4 = (undefined4 *)FUN_0c3526ea(iVar2 + 0x28);
      FUN_0c35a454(puVar1,param_1,*puVar4,puVar4[1],uVar5);
      func_0x0c14ae90(param_1,uVar5);
    }
    if (puVar1[1] == -1) {
      uVar5 = func_0x0c14ddac(param_1,param_2,param_3,*puVar1,3);
      return uVar5;
    }
    func_0x0c14d2cc(param_1);
  }
  return 0xffffffff;
}


