// FUN_0c1b9a3c @ 0xc1b9a3c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1b9a3c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 auStack_78 [8];
  undefined1 uStack_70;
  undefined1 uStack_30;
  
  FUN_0c1b39d4();
  func_0x0c4349c0(auStack_78,0);
  auStack_78[0] = 5;
  uStack_70 = 0x18;
  if (param_1[0x27] - 100U < 0x1a) {
    uStack_30 = *(undefined1 *)(param_1[0x27] + 0x2c67cfd4);
  }
  else {
    uStack_30 = 0;
  }
  FUN_0c187aaa(0x2c672ffc,*(undefined4 *)(param_1[5] + 0x164));
  if (*(char *)(param_1[5] + 0x150) == '\x02') {
    iVar1 = (**(code **)(*param_1 + 0x38))(param_1);
    if (iVar1 == 0) {
      iVar4 = param_1[5];
      if (*(byte *)(iVar4 + 0xb5) < 3) {
        uVar5 = *(undefined4 *)(_FUN_0c1b9b04 + (uint)*(byte *)(iVar4 + 0xb5) * 4);
      }
      else {
        uVar5 = 0x2c7a3c85;
      }
      iVar2 = iVar4 + 0xfc;
      iVar3 = iVar4 + 0xbc;
      uVar6 = FUN_0c486028(*(undefined4 *)(iVar4 + 0xb8));
      FUN_0c06a0ec(param_1[2],_FUN_0c1b9b08,param_1[1],uVar5,*(undefined1 *)(iVar4 + 0xb4),
                   *(undefined2 *)(iVar4 + 0xb6),uVar6,iVar3,iVar2);
      iVar4 = param_1[2];
      uVar5 = (**(code **)(*param_1 + 0x50))(param_1);
      FUN_0c06a0ec(iVar4,0x2c64bb12,uVar5);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


