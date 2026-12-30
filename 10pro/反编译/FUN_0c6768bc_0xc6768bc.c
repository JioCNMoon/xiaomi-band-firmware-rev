// FUN_0c6768bc @ 0xc6768bc  (thumb)

void FUN_0c6768bc(int param_1,char *param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*param_2 != '\0') {
    FUN_0c130d20(6,0x2cc1ad3c,0x2cd52918,*param_3);
    iVar2 = *param_3;
    if (param_4 <= iVar2) {
      FUN_0c130d20(3,0x2cc1ad50,0x2cd52918);
      return;
    }
    uVar1 = FUN_0c1306b4(param_2);
    *(undefined4 *)(param_1 + iVar2 * 4) = uVar1;
    uVar1 = *(undefined4 *)(param_1 + *param_3 * 4);
    FUN_0c130d20(6,0x2cc1ad6c,0x2cd52918,uVar1,uVar1);
    *param_3 = *param_3 + 1;
  }
  func_0x0c4c8980(param_2,0,0x100);
  return;
}


