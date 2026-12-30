// FUN_0c53ebe8 @ 0xc53ebe8  (thumb)

void FUN_0c53ebe8(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar6 = 0x2cd34b48;
  do {
    iVar1 = func_0x0c4c9518(param_1,iVar6);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)report_screen_on_count_power_event(0x34);
      if (puVar2 == (undefined4 *)0x0) {
        FUN_0c130d20(6,0x2cbcd6b8,0x2cbcdc44,0x2cd2fb14);
      }
      else {
        puVar2[0xc] = 0;
      }
      uVar3 = param_1[1];
      uVar4 = param_1[2];
      uVar5 = param_1[3];
      *puVar2 = *param_1;
      puVar2[1] = uVar3;
      puVar2[2] = uVar4;
      puVar2[3] = uVar5;
      uVar3 = param_1[5];
      uVar4 = param_1[6];
      uVar5 = param_1[7];
      puVar2[4] = param_1[4];
      puVar2[5] = uVar3;
      puVar2[6] = uVar4;
      puVar2[7] = uVar5;
      iVar1 = iRam20119ce4;
      uVar3 = param_1[9];
      uVar4 = param_1[10];
      uVar5 = param_1[0xb];
      puVar2[8] = param_1[8];
      puVar2[9] = uVar3;
      puVar2[10] = uVar4;
      puVar2[0xb] = uVar5;
      if (iVar1 == 0) {
        FUN_0c130d20(6,0x2cbcd770,0x2cbcdc44,0x2cd2fae0);
      }
      else {
        puVar2[0xc] = *(undefined4 *)(iVar1 + 0x30);
        *(undefined4 **)(iVar1 + 0x30) = puVar2;
      }
    }
    iVar6 = iVar6 + 0x30;
  } while (iVar6 != 0x2cd34fc8);
  FUN_0c53eb84(uRam20119ce0,param_1);
  FUN_0c53e638();
  return;
}


