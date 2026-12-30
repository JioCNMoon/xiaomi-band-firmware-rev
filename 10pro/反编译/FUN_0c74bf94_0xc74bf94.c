// FUN_0c74bf94 @ 0xc74bf94  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c74bf94(undefined4 param_1,uint *param_2,short *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  
  uVar4 = param_4;
  iVar1 = FUN_0c72abf0(*(int *)*_FUN_0c74c00c + 0x20);
  if ((iVar1 != 0) && ((*param_2 & 0xff00) == 0x600)) {
    uVar2 = param_2[4];
    if ((param_4 & 0xffff) == 0x70) {
      if ((param_2[5] != 0x16820c1f) || (*param_3 != 0)) goto FUN_0c74bfd8;
    }
    else if (param_2[5] != 0x16820c1f) goto FUN_0c74bfd8;
    if (*(char *)((int)param_3 + 1) != '\0') {
      *(undefined1 *)(uVar2 + 8) = 0;
FUN_0c74bfd8:
      FUN_0c74bee4(uVar2,1);
      status_init(param_3);
      return;
    }
    puVar3 = (undefined1 *)ctrl_data_init(1);
    param_2[5] = 0x8878c20;
    *puVar3 = 1;
    FUN_0c73e50c(param_2,puVar3,0x8878c20,(char)*param_2,uVar4);
  }
  status_init(param_3);
  return;
}


