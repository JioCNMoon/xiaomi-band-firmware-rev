// FUN_0c0ebcc0 @ 0xc0ebcc0  (thumb)

void FUN_0c0ebcc0(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  
  if (*(short *)(param_1 + 0x54) == *(short *)(param_1 + 0x56)) {
    if (*(short *)(param_1 + 0x56) == *(short *)(param_1 + 0x54)) {
      (**(code **)(*(int *)(param_1 + 0xa4) + 0x34))(param_1,0);
    }
  }
  else {
    uVar5 = 0;
    do {
      while( true ) {
        iVar2 = (**(code **)(*(int *)(param_1 + 0xa4) + 0x38))(param_1);
        if (iVar2 == 0) goto LAB_0c0ebd58;
        pcVar4 = *(code **)(*(int *)(param_1 + 0xa4) + 0x48);
        if (pcVar4 == (code *)0x0) {
          sVar1 = *(short *)(param_1 + 0x56);
          pcVar4 = *(code **)(*(int *)(param_1 + 0xa4) + 0x30);
          *(short *)(param_1 + 0x56) = sVar1 + 1;
          (*pcVar4)(param_1,*(undefined1 *)(*(int *)(param_1 + 0x5c) + (int)sVar1));
          uVar5 = uVar5 + 1 & 0xffff;
        }
        else {
          if (*(short *)(param_1 + 0x56) < *(short *)(param_1 + 0x54)) {
            iVar2 = (int)*(short *)(param_1 + 0x54) - (int)*(short *)(param_1 + 0x56);
          }
          else {
            iVar2 = (int)*(short *)(param_1 + 0x58) - (int)*(short *)(param_1 + 0x56);
          }
          uVar3 = (*pcVar4)(param_1,(int)*(short *)(param_1 + 0x56) + *(int *)(param_1 + 0x5c),iVar2
                           );
          if (0 < (int)uVar3) {
            *(short *)(param_1 + 0x56) = *(short *)(param_1 + 0x56) + (short)uVar3;
            uVar5 = (uVar3 & 0xffff) + uVar5 & 0xffff;
          }
        }
        if (*(short *)(param_1 + 0x56) < *(short *)(param_1 + 0x58)) break;
        *(undefined2 *)(param_1 + 0x56) = 0;
        if (*(short *)(param_1 + 0x56) == *(short *)(param_1 + 0x54)) goto LAB_0c0ebd58;
      }
    } while (*(short *)(param_1 + 0x54) != *(short *)(param_1 + 0x56));
LAB_0c0ebd58:
    if (*(short *)(param_1 + 0x54) == *(short *)(param_1 + 0x56)) {
      (**(code **)(*(int *)(param_1 + 0xa4) + 0x34))(param_1,0);
    }
    if (uVar5 != 0) {
      FUN_0c0ebc14(param_1);
    }
  }
  return;
}


