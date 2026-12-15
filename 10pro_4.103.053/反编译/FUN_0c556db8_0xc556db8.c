// FUN_0c556db8 @ 0xc556db8  (thumb)

uint FUN_0c556db8(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (*(uint *)(param_1 + 8) <= param_3) {
    param_3 = *(uint *)(param_1 + 8);
  }
  if (*(char *)(param_1 + 0x10) == '\0') {
    FUN_0ca27eb8(*(undefined4 *)(param_1 + 4),param_2,*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x1c),0);
    param_3 = FUN_0ca2a76c(*(undefined4 *)(param_1 + 4),param_2,param_3);
    if ((int)param_3 < 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      uVar3 = FUN_0ca4e8c0(*puVar2);
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc2f118,0x2cc2ef2c,uVar3,*puVar2);
    }
    else {
      iVar1 = FUN_0ca2ac70(*(undefined4 *)(param_1 + 4));
      if (iVar1 < 0) {
        puVar2 = (undefined4 *)FUN_0ca40254();
        uVar3 = FUN_0ca4e8c0(*puVar2);
        puVar2 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc2f130,0x2cc2ef2c,uVar3,*puVar2);
        param_3 = 0xffffffff;
      }
    }
  }
  else if (*(char *)(param_1 + 0x11) != '\0') {
    func_0x0c595e30(*(undefined4 *)(param_1 + 0xc));
  }
  return param_3;
}


