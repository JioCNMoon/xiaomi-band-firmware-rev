// FUN_0c195c40 @ 0xc195c40  (thumb)

int FUN_0c195c40(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iStack_3c;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  
  FUN_0c12a5a8(0xd,0);
  func_0x0c4c8980(auStack_38,0,0x20);
  if (param_4 == 1) {
    uStack_30 = 0x1100000002;
  }
  else {
    uStack_30 = 0x600000001;
  }
  iVar2 = FUN_0c129314(param_2,param_3,auStack_38,&iStack_3c);
  if (iVar2 == 0) {
    iVar3 = iStack_3c;
    if (iStack_3c == 0) {
      iVar2 = -0x52;
    }
    else {
      do {
        while( true ) {
          iVar2 = FUN_0c10ad34(*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),
                               *(undefined4 *)(iVar3 + 0xc));
          *param_1 = iVar2;
          if (-1 < iVar2) break;
          piVar1 = (int *)(iVar3 + 0x1c);
          iVar2 = -0x42;
          iVar3 = *piVar1;
          if (*piVar1 == 0) goto LAB_0c195cce;
        }
        iVar2 = FUN_0c13d228(iVar2,*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x10));
        if (iVar2 == 0) break;
        if (*param_1 != -1) {
          FUN_0c0f9e48();
          *param_1 = -1;
        }
        piVar1 = (int *)(iVar3 + 0x1c);
        iVar2 = -0x44;
        iVar3 = *piVar1;
      } while (*piVar1 != 0);
    }
LAB_0c195cce:
    FUN_0c1292f0(iStack_3c);
  }
  else {
    iVar2 = -0x52;
  }
  return iVar2;
}


