// app_mijia_start_timer @ 0xc10b120  (thumb)

void app_mijia_start_timer(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)FUN_0c10a5e8();
  *piVar1 = 0;
  piVar1[1] = (int)&UNK_0c18b0f9;
  iVar2 = func_0x0c064ea8(param_2,param_3);
  *piVar1 = iVar2;
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)func_0x0c064120();
    uVar4 = func_0x0c068494(*puVar3);
    FUN_0c100968(param_1,0x2c64c24a,param_2,uVar4);
  }
  return;
}


