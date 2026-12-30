// FUN_0c75053c @ 0xc75053c  (thumb)

void FUN_0c75053c(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_19 [5];
  
  if (piRam2013c118 == (int *)0x0) {
    return;
  }
  auStack_19[0] = (undefined1)param_1;
  iVar2 = *(int *)(*piRam2013c118 + 0x50);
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
  iVar1 = FUN_0c72ad7c(*piRam2013c118 + 0x58,0,1,auStack_19);
  if (iVar1 == 0) {
    param_2 = 0x42;
  }
  else if (param_2 == 0) {
    FUN_0c74af94(iVar1,1);
    *(undefined1 *)(iVar2 + 6) = 1;
    goto LAB_0c75058c;
  }
  FUN_0c74f4fc(iVar2,param_2,1);
LAB_0c75058c:
  iVar2 = *(int *)(*piRam2013c118 + 0x50);
  while ((iVar2 != 0 &&
         (iVar2 = (**(code **)((uint)*(byte *)(iVar2 + 5) * 4 + 0x2cd9fed0))(), iVar2 != 0))) {
    iVar2 = *(int *)(*piRam2013c118 + 0x50);
  }
  return;
}


