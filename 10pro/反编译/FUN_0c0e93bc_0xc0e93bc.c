// FUN_0c0e93bc @ 0xc0e93bc  (thumb)

int FUN_0c0e93bc(undefined4 param_1,int *param_2,int *param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  uint uVar5;
  uint auStack_24 [2];
  
  if (param_3[0xb] == param_4) {
    return 0;
  }
  if (param_3[0xc] == -1) goto LAB_0c0e9478;
  uVar5 = param_2[4];
  auStack_24[0] = param_4;
  if (uVar5 < param_4) {
    piVar3 = (int *)param_2[0x1c];
    if (piVar3 != param_2 + 0x1b) {
      bVar1 = false;
      do {
        if (((param_3 != piVar3) && (piVar3[0xc] != -1)) && ((uint)piVar3[0xb] < auStack_24[0])) {
          bVar1 = true;
          auStack_24[0] = piVar3[0xb];
        }
        piVar3 = (int *)piVar3[1];
      } while (param_2 + 0x1b != piVar3);
      if (!bVar1) goto LAB_0c0e946a;
      if (auStack_24[0] == 0xffffffff) goto LAB_0c0e9470;
      goto LAB_0c0e941e;
    }
    if (param_4 != 0xffffffff) goto LAB_0c0e9422;
  }
  else {
LAB_0c0e946a:
    auStack_24[0] = param_4;
    if (param_4 != 0xffffffff) {
LAB_0c0e941e:
      if (uVar5 == auStack_24[0]) goto LAB_0c0e9478;
      goto LAB_0c0e9422;
    }
  }
LAB_0c0e9470:
  auStack_24[0] = 0;
  if (uVar5 == 0) {
LAB_0c0e9478:
    param_3[0xb] = param_4;
    return 0;
  }
LAB_0c0e9422:
  pcVar4 = *(code **)(*(int *)(*param_2 + 0xc) + 0x10);
  if (pcVar4 == (code *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (*pcVar4)(*param_2,param_1,auStack_24);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  param_2[4] = auStack_24[0];
  param_3[0xb] = param_4;
  piVar3 = (int *)param_2[0x1c];
  do {
    if (piVar3 == param_2 + 0x1b) {
      return iVar2;
    }
    while (-1 < (int)((uint)*(byte *)(piVar3 + 3) << 0x1f)) {
      piVar3 = (int *)piVar3[1];
      if (piVar3 == param_2 + 0x1b) {
        return iVar2;
      }
    }
    *(undefined1 *)((int)piVar3 + 0xd) = 1;
    FUN_0c110b44(piVar3 + 2,1,2);
    piVar3 = (int *)piVar3[1];
  } while( true );
}


