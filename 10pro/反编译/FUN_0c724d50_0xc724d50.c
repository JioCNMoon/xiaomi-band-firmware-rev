// FUN_0c724d50 @ 0xc724d50  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c724d50(int param_1)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  
  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 != 0) {
    if ((int)((uint)*(ushort *)(param_1 + 0x10) << 0x17) < 0) {
      psVar3 = (short *)0x201390b4;
    }
    else {
      psVar3 = (short *)(param_1 + 0x16);
    }
    if (*psVar3 == -1) {
      sVar1 = psVar3[1];
    }
    else {
      FUN_0c724694(iVar2,0,6);
      FUN_0c724630(iVar2,0);
      sVar1 = psVar3[1];
    }
    if (sVar1 == -1) {
      sVar1 = psVar3[2];
    }
    else {
      FUN_0c724694(iVar2,1,6);
      FUN_0c724630(iVar2,1);
      sVar1 = psVar3[2];
    }
    if (sVar1 == -1) {
      sVar1 = psVar3[3];
    }
    else {
      FUN_0c724694(iVar2,2,6);
      FUN_0c724630(iVar2,2);
      sVar1 = psVar3[3];
    }
    if (sVar1 == -1) {
      sVar1 = psVar3[4];
    }
    else {
      FUN_0c724694(iVar2,3,6);
      FUN_0c724630(iVar2,3);
      sVar1 = psVar3[4];
    }
    if (sVar1 == -1) {
      sVar1 = psVar3[5];
    }
    else {
      FUN_0c724694(iVar2,4,6);
      FUN_0c724630(iVar2,4);
      sVar1 = psVar3[5];
    }
    if (sVar1 == -1) {
      sVar1 = psVar3[6];
    }
    else {
      FUN_0c724694(iVar2,5,6);
      FUN_0c724630(iVar2,5);
      sVar1 = psVar3[6];
    }
    if (sVar1 == -1) {
      sVar1 = psVar3[7];
    }
    else {
      FUN_0c724694(iVar2,6);
      FUN_0c724630(iVar2,6);
      sVar1 = psVar3[7];
    }
    if (sVar1 == -1) {
      sVar1 = psVar3[8];
    }
    else {
      FUN_0c724694(iVar2,7,6);
      FUN_0c724630(iVar2,7);
      sVar1 = psVar3[8];
    }
    if (sVar1 == -1) {
      sVar1 = psVar3[9];
    }
    else {
      FUN_0c724694(iVar2,8,6);
      FUN_0c724630(iVar2,8);
      sVar1 = psVar3[9];
    }
    if (sVar1 == -1) {
      sVar1 = psVar3[10];
    }
    else {
      FUN_0c724694(iVar2,9,6);
      FUN_0c724630(iVar2,9);
      sVar1 = psVar3[10];
    }
    if (sVar1 == -1) {
      sVar1 = psVar3[0xb];
    }
    else {
      FUN_0c724694(iVar2,10,6);
      FUN_0c724630(iVar2,10);
      sVar1 = psVar3[0xb];
    }
    if (sVar1 == -1) {
      sVar1 = psVar3[0xc];
    }
    else {
      FUN_0c724694(iVar2,0xb,6);
      FUN_0c724630(iVar2,0xb);
      sVar1 = psVar3[0xc];
    }
    if (sVar1 != -1) {
      FUN_0c724694(iVar2,0xc,6);
      FUN_0c724630(iVar2,0xc);
    }
    FUN_0c642878(*(undefined4 *)(iVar2 + 0x2f0));
    *(undefined4 *)(iVar2 + 0x2f0) = 0;
    *(undefined4 *)(iVar2 + 0x2f4) = 0;
    FUN_0c5f9cf0(iVar2);
    *(undefined4 *)(param_1 + 0x38) = 0;
    return;
  }
  return;
}


