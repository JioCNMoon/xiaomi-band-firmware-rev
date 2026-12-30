// FUN_0c74bf9c @ 0xc74bf9c  (thumb)

void FUN_0c74bf9c(int *param_1,uint *param_2,short *param_3,short param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  
  iVar1 = FUN_0c72abf0(*param_1 + 0x20);
  if ((iVar1 != 0) && ((*param_2 & 0xff00) == 0x600)) {
    uVar2 = param_2[4];
    if (param_4 == 0x70) {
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
    FUN_0c73e50c(param_2,puVar3,0x8878c20,(char)*param_2);
  }
  status_init(param_3);
  return;
}


