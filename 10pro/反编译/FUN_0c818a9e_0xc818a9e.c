// FUN_0c818a9e @ 0xc818a9e  (thumb)

void FUN_0c818a9e(int param_1)

{
  uint uVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  pcVar3 = *(code **)(*(int *)(param_1 + -0x18) + 0x78);
  iVar5 = param_1 + -0x18;
  if (pcVar3 == (code *)&UNK_0c8d7291) {
    uVar1 = (uint)*(byte *)(param_1 + 0x5d);
  }
  else {
    uVar1 = (*pcVar3)(iVar5);
  }
  if (uVar1 == 0) {
    iVar4 = *(int *)(param_1 + -0x18);
    if (*(code **)(iVar4 + 0x80) == (code *)&UNK_0c8d89e9) {
      if (*(code **)(iVar4 + 0x7c) == (code *)&UNK_0c8d72a1) {
        *(undefined1 *)(param_1 + 0x5d) = 1;
      }
      else {
        (**(code **)(iVar4 + 0x7c))(iVar5);
        iVar4 = *(int *)(param_1 + -0x18);
      }
      if (*(code **)(iVar4 + 0x90) == (code *)&UNK_0c8d87d9) {
        piVar2 = (int *)FUN_0c83f490();
        if (piVar2 != (int *)0x0) {
          pcVar3 = *(code **)(*(int *)(param_1 + -0x18) + 0x40);
          pcVar6 = *(code **)(*piVar2 + 0x30);
          if (pcVar3 == (code *)&UNK_0c895529) {
            if ((int)((uint)*(byte *)(param_1 + 0x1c) << 0x1f) < 0) {
              param_1 = *(int *)(param_1 + 0x24);
            }
            else {
              param_1 = param_1 + 0x1d;
            }
          }
          else {
            param_1 = (*pcVar3)(iVar5);
          }
          if (pcVar6 != (code *)&UNK_0c8d7279) {
            (*pcVar6)(piVar2,4,param_1);
          }
        }
      }
      else {
        (**(code **)(iVar4 + 0x90))(iVar5,4);
      }
    }
    else {
      (**(code **)(iVar4 + 0x80))(iVar5);
    }
  }
  return;
}


