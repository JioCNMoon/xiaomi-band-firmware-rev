// FUN_0c320558 @ 0xc320558  (thumb)

void FUN_0c320558(uint param_1,uint param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined1 uStack_19;
  
  if (piRam200d4eac == (int *)0x0) {
    return;
  }
  uStack_19 = (undefined1)param_1;
  iVar3 = *(int *)(*piRam200d4eac + 0x50);
  if (iVar3 == 0) {
    return;
  }
  if ((uint)*(ushort *)(iVar3 + 8) != param_1 >> 0x10) {
    return;
  }
  if (*(char *)(iVar3 + 5) != '\x01') {
    return;
  }
  if (param_2 == 0) {
    param_2 = (uint)**(byte **)(param_3 + 8);
  }
  iVar2 = FUN_0c312630(*piRam200d4eac + 0x58,0,1,&uStack_19);
  if (iVar2 == 0) {
    param_2 = 0x42;
  }
  else {
    bVar1 = *(byte *)(iVar2 + 2);
    if (param_2 == 0) {
      if ((bVar1 & 2) == 0) {
        *(byte *)(iVar2 + 2) = bVar1 | 2;
        if (*(code **)(iVar2 + 0xc) != (code *)0x0) {
          (**(code **)(iVar2 + 0xc))(*(undefined1 *)(iVar3 + 4),0,0,0);
        }
      }
      FUN_0c31f3f2(iVar2,0);
      *(undefined1 *)(iVar3 + 6) = 1;
      goto LAB_0c3205c6;
    }
    if ((bVar1 & 2) == 0) {
      FUN_0c320504(iVar2,1);
    }
  }
  renderPage(iVar3,param_2,1);
LAB_0c3205c6:
  FUN_0c31ecf4();
  return;
}


