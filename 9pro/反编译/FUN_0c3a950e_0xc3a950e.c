// FUN_0c3a950e @ 0xc3a950e  (thumb)

undefined4 FUN_0c3a950e(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int aiStack_14 [2];
  
  if ((int)((uint)*(byte *)(param_1 + 1) << 0x1f) < 0) {
    iVar3 = param_1[3];
  }
  else {
    iVar3 = (int)param_1 + 5;
  }
  iVar4 = *param_1;
  if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
    iVar2 = param_1[6];
  }
  else {
    iVar2 = (int)param_1 + 0x11;
  }
  aiStack_14[0] = gesture_ignore(iVar3,iVar2);
  if (aiStack_14[0] == 0) {
    uVar1 = 2;
  }
  else {
    create_zoon_view(iVar4 + 0x144,aiStack_14);
    uVar1 = 0;
  }
  return uVar1;
}


