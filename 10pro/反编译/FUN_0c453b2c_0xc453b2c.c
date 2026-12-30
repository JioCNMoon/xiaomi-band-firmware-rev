// FUN_0c453b2c @ 0xc453b2c  (thumb)

void FUN_0c453b2c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  
  FUN_0c130d20(3,0x2cb99f60,0x2cb999d0,0x2cd1fdc8,param_4);
  for (puVar1 = (ushort *)func_0x0c4c9050(0x200d0cbc); puVar1 != (ushort *)0x0;
      puVar1 = (ushort *)func_0x0c4c8810(0x200d0cbc,puVar1)) {
    if (*puVar1 == param_1) {
      FUN_0c457f74(puVar1);
      func_0x0c4c7e88(0x200d0cbc,puVar1);
      iVar2 = func_0x0c4c9050(0x200d0ca4);
      if (iVar2 == 0) goto LAB_0c453b9e;
      goto LAB_0c453b84;
    }
  }
  goto LAB_0c453ba4;
  while (iVar2 = func_0x0c4c8810(0x200d0ca4,iVar2), iVar2 != 0) {
LAB_0c453b84:
    iVar3 = func_0x0c4c9518(iVar2,*(undefined4 *)(puVar1 + 4));
    if (iVar3 == 0) {
      func_0x0c4c7e88(0x200d0ca4);
      func_0x0c4c7aa8(iVar2);
      break;
    }
  }
LAB_0c453b9e:
  func_0x0c4c7aa8(puVar1);
LAB_0c453ba4:
  FUN_0c453440();
  return;
}


