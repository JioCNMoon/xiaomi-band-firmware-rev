// FUN_0cb32f38 @ 0xcb32f38  (thumb)

void FUN_0cb32f38(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iStack_20;
  uint uStack_1c;
  
  puVar2 = *(undefined4 **)(param_1 + 8);
  uVar3 = *puVar2;
  pcVar4 = (code *)puVar2[1];
  iStack_20 = *param_2;
  uStack_1c = param_2[1];
  iVar1 = (*(code *)puVar2[0x12])(uVar3,*(undefined4 *)(param_1 + 0x4c),&iStack_20);
  if (iVar1 == 0) {
    (*pcVar4)(uVar3,4,0x2ce98f50,0x2cd19cec,param_2[1]);
    *(undefined1 *)(param_1 + 0x54) = 5;
  }
  else {
    (*pcVar4)(uVar3,2,0x2ce98f50,0x2cd19c8c,uStack_1c,param_2[1]);
    if (uStack_1c < (uint)param_2[1]) {
      if ((int *)(param_1 + 0x58) == param_2) {
        FUN_0cb3270a(puVar2);
      }
      else {
        iStack_20 = *param_2 + uStack_1c;
        uStack_1c = param_2[1] - uStack_1c;
        iVar1 = FUN_0cb326a2(puVar2,&iStack_20,(int *)(param_1 + 0x58));
        if (iVar1 == 0) {
          (*pcVar4)(uVar3,4,0x2ce98f50,0x2cd19cac,uStack_1c,param_2[1]);
          *(undefined1 *)(param_1 + 0x54) = 1;
        }
      }
      if (*(char *)(param_1 + 0x79) == '\0') {
        *(undefined1 *)(param_1 + 0x79) = 1;
        (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0xc));
      }
    }
    else {
      if ((int *)(param_1 + 0x58) == param_2) {
        FUN_0cb326f2(puVar2);
      }
      if (*(char *)(param_1 + 0x79) != '\0') {
        *(undefined1 *)(param_1 + 0x79) = 0;
        (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0xc));
      }
    }
  }
  return;
}


