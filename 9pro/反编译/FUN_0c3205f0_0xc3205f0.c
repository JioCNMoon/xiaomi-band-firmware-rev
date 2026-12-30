// FUN_0c3205f0 @ 0xc3205f0  (thumb)

void FUN_0c3205f0(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_19 [5];
  
  if (piRam200d4eac == (int *)0x0) {
    return;
  }
  auStack_19[0] = (undefined1)param_1;
  iVar2 = *(int *)(*piRam200d4eac + 0x50);
  if (iVar2 == 0) {
    return;
  }
  if ((uint)*(ushort *)(iVar2 + 8) != param_1 >> 0x10) {
    return;
  }
  if (*(char *)(iVar2 + 5) != '\x02') {
    return;
  }
  if (param_2 == 0) {
    param_2 = (uint)**(byte **)(param_3 + 8);
  }
  iVar1 = FUN_0c312630(*piRam200d4eac + 0x58,0,1,auStack_19);
  if (iVar1 == 0) {
    param_2 = 0x42;
  }
  else if (param_2 == 0) {
    FUN_0c320504(iVar1,1);
    *(undefined1 *)(iVar2 + 6) = 1;
    goto LAB_0c320636;
  }
  renderPage(iVar2,param_2,1);
LAB_0c320636:
  FUN_0c31ecf4();
  return;
}


