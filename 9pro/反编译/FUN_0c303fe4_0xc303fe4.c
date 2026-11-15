//  @ 0xc303fe4  (thumb)

int FUN_0c303fe4(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  int iStack_24;
  
  if (((param_1 != 0) && (param_2 != (char *)0x0)) && (param_3 != (int *)0x0)) goto LAB_0c304002;
  uVar3 = 0x74e;
  while( true ) {
    param_1 = func_0x0c064b8a(0x2c6f0d92,uVar3,0);
LAB_0c304002:
    piVar5 = *(int **)(param_1 + 0x1c);
    if ((piVar5 != (int *)0x0) && (*piVar5 != 0)) break;
    uVar3 = 0x753;
  }
  iVar1 = func_0x0c07112c(0x10);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = func_0x0c069e40(piVar5 + 2);
    if (iVar2 < 0) {
      func_0x0c070790(iVar1);
    }
    else {
      do {
        pcVar4 = param_2;
        param_2 = pcVar4 + 1;
      } while (*pcVar4 == '/');
      uVar3 = func_0x0c434888(pcVar4);
      iVar2 = FUN_0c303fa8(piVar5,pcVar4,uVar3,&iStack_24,0);
      if (-1 < iVar2) {
        *(int *)(iVar1 + 8) = iStack_24;
        *(uint *)(iVar1 + 0xc) = (uint)*(ushort *)(iStack_24 + 0x1a);
        func_0x0c069ed4();
      }
      func_0x0c069ed4(piVar5 + 2);
      *param_3 = iVar1;
    }
  }
  return iVar2;
}


