// FUN_0c367510 @ 0xc367510  (thumb)

uint FUN_0c367510(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (*(uint *)(param_1 + 8) <= param_3) {
    param_3 = *(uint *)(param_1 + 8);
  }
  if (*(char *)(param_1 + 0x10) == '\0') {
    FUN_0c110524(*(undefined4 *)(param_1 + 4),param_2,*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x1c),0);
    param_3 = FUN_0c112640(*(undefined4 *)(param_1 + 4),param_2,param_3);
    if ((int)param_3 < 0) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uVar3 = FUN_0c1306fc(*puVar2);
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb715cc,0x2cb71484,uVar3,*puVar2);
    }
    else {
      iVar1 = FUN_0c112a7c(*(undefined4 *)(param_1 + 4));
      if (iVar1 < 0) {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uVar3 = FUN_0c1306fc(*puVar2);
        puVar2 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb715e4,0x2cb71484,uVar3,*puVar2);
        param_3 = 0xffffffff;
      }
    }
  }
  else if (*(char *)(param_1 + 0x11) != '\0') {
    func_0x0c4c8db0(*(undefined4 *)(param_1 + 0xc));
    return param_3;
  }
  return param_3;
}


