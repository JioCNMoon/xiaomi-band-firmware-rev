// FUN_0c2baa60 @ 0xc2baa60  (thumb)

void FUN_0c2baa60(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x2c);
  param_1[0x73] = (int)puVar1;
  *puVar1 = &UNK_0c37a681;
  puVar1[3] = &UNK_0c37a66d;
  puVar1[8] = 0;
  puVar1[10] = 0;
  if (param_1[0x1e] != 3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x2f;
    (**(code **)*param_1)(param_1);
  }
  iVar2 = (**(code **)param_1[1])(param_1,1,0x80);
  iVar5 = 0;
  puVar1[6] = iVar2;
  while( true ) {
    uVar3 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
    *(undefined4 *)(iVar2 + iVar5) = uVar3;
    iVar5 = iVar5 + 4;
    if (iVar5 == 0x80) break;
    iVar2 = puVar1[6];
  }
  puVar1[7] = 1;
  if (param_1[0x1b] == 0) {
    puVar1[4] = 0;
    goto LAB_0c2bab0e;
  }
  iVar2 = param_1[0x18];
  if (iVar2 < 8) {
    uVar3 = 0x38;
    uVar4 = 8;
LAB_0c2baae6:
    *(undefined4 *)(*param_1 + 0x14) = uVar3;
    *(undefined4 *)(*param_1 + 0x18) = uVar4;
    (**(code **)*param_1)(param_1);
  }
  else if (0x100 < iVar2) {
    uVar3 = 0x39;
    uVar4 = 0x100;
    goto LAB_0c2baae6;
  }
  uVar3 = (**(code **)(param_1[1] + 8))(param_1,1,iVar2,3);
  puVar1[4] = uVar3;
  puVar1[5] = iVar2;
LAB_0c2bab0e:
  if ((char)param_1[0x16] != '\0') {
    *(undefined1 *)(param_1 + 0x16) = 2;
    uVar3 = (**(code **)(param_1[1] + 4))(param_1,1,param_1[0x1c] * 6 + 0xc);
    puVar1[8] = uVar3;
    FUN_0c2ba51c(param_1);
  }
  return;
}


