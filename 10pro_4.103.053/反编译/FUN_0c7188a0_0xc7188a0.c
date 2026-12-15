// FUN_0c7188a0 @ 0xc7188a0  (thumb)

undefined4 FUN_0c7188a0(undefined4 param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  if (piRam2010a738 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cc7d76c,200);
  }
  else {
    iVar2 = (**(code **)(*piRam2010a738 + 0x24))(piRam2010a738,param_1);
    if (iVar2 != 0) {
      param_2[8] = iVar2;
      param_2[2] = iVar2 + 0x80;
      *param_2 = iVar2;
      param_2[3] = iVar2 + 0xc0;
      param_2[7] = -1;
      param_2[5] = *(int *)(iVar2 + 0x100);
      *(undefined1 *)(param_2 + 6) = *(undefined1 *)(iVar2 + 0x124);
      *(undefined1 *)((int)param_2 + 0x19) = *(undefined1 *)(iVar2 + 0x125);
      uVar1 = *(undefined1 *)(iVar2 + 0x126);
      param_2[4] = iVar2 + 0x10c;
      *(undefined1 *)((int)param_2 + 0x1a) = uVar1;
      iVar2 = FUN_0c718640(0,param_2);
      param_2[1] = iVar2;
      return 0;
    }
  }
  return 0xffffffff;
}


