// FUN_0c2fe720 @ 0xc2fe720  (thumb)

undefined4 FUN_0c2fe720(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = *(int **)(param_1 + 0x14);
  iVar4 = *piVar3;
  iVar5 = piVar3[1];
  if ((*(ushort *)(iVar4 + 0xe) & 0xf) == 3) {
    pcVar2 = *(code **)(*(int *)(iVar4 + 0x10) + 0x34);
    if (pcVar2 == (code *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (*pcVar2)(iVar4,piVar3,param_3,pcVar2,param_4);
    }
  }
  else {
    if (piVar3[2] != 0) {
      FUN_0c2f9d84();
    }
    FUN_0c0707a4(piVar3);
    uVar1 = 0;
  }
  FUN_0c2f9d84(iVar4);
  FUN_0c0707a4(iVar5);
  return uVar1;
}


