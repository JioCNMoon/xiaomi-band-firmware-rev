// FUN_0c2fdad4 @ 0xc2fdad4  (thumb)

void FUN_0c2fdad4(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int unaff_r6;
  int iVar5;
  undefined4 in_r12;
  undefined4 in_cr2;
  
  iVar5 = *(int *)(param_1 * 8 + 0x2010463c);
  if (iVar5 == 0) {
    FUN_0c124180(0x2cb55dec,0x6a,0);
  }
  else {
    iVar2 = FUN_0c3042a4(7);
    if (iVar2 != 0) {
      param_4 = *(int *)(iVar5 + 4);
      FUN_0c130d20(7,0x2cb55e9c,0x2ccffc7c,param_4,param_2);
    }
    unaff_r6 = param_2;
    if (param_2 != 0) {
      piVar4 = (int *)0x2010463c;
      *(undefined1 *)(param_1 * 8 + 0x20104640) = 0;
      cVar1 = *(char *)(iVar5 + 9);
      do {
        iVar2 = *piVar4;
        if (iVar2 != 0) {
          if (*(code **)(iVar2 + 0x30) == (code *)0x0) {
            if ((*(char *)(iVar2 + 9) == cVar1) && ((char)piVar4[1] != '\0')) {
              return;
            }
          }
          else {
            iVar3 = (**(code **)(iVar2 + 0x30))();
            if (((*(char *)(iVar2 + 9) == cVar1) && ((char)piVar4[1] != '\0')) && (iVar3 != 0)) {
              return;
            }
          }
        }
        piVar4 = piVar4 + 2;
        if (piVar4 == (int *)0x201046dc) {
          iVar2 = FUN_0c3042a4(7);
          if (iVar2 != 0) {
            FUN_0c130d20(7,0x2cb55ed0,0x2ccffc7c);
          }
          FUN_0c2f52ec(*(undefined1 *)(iVar5 + 9),1);
          return;
        }
      } while( true );
    }
  }
  FUN_0c124180(0x2cb55dec,0x73);
  coprocessor_loadlong(0xc,in_cr2,in_r12);
  iVar5 = (int)*(short *)(unaff_r6 + param_4);
  if (*(int *)((uint)*(byte *)(iVar5 + 8) * 8 + 0x2010463c) == 0) {
    *(int *)((uint)*(byte *)(iVar5 + 8) * 8 + 0x2010463c) = iVar5;
    *(undefined1 *)((uint)*(byte *)(iVar5 + 8) * 8 + 0x20104640) = 0;
    iVar2 = FUN_0c3042a4(7);
    if (iVar2 != 0) {
      FUN_0c130d20(7,0x2cb55f04,*(undefined4 *)(iVar5 + 4));
      return;
    }
  }
  else {
    iVar2 = FUN_0c3042a4(4);
    if (iVar2 != 0) {
      FUN_0c130d20(4,0x2cb55f3c,*(undefined4 *)(iVar5 + 4));
      return;
    }
  }
  return;
}


