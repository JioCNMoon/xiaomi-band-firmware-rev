// FUN_0c7187ac @ 0xc7187ac  (thumb)

undefined4 FUN_0c7187ac(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  
  piVar2 = piRam2010a738;
  if (piRam2010a738 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cc7d76c,0xbb,0,0x2010a738,param_4);
  }
  else if (param_1 != 0) {
    pcVar5 = *(code **)(*piRam2010a738 + 0x24);
    uVar3 = (**(code **)(*piRam2010a738 + 0x18))(piRam2010a738,param_1);
    iVar4 = (*pcVar5)(piVar2,uVar3);
    if (iVar4 != 0) {
      param_2[8] = iVar4;
      param_2[2] = iVar4 + 0x80;
      *param_2 = iVar4;
      param_2[3] = iVar4 + 0xc0;
      param_2[7] = -1;
      param_2[5] = *(int *)(iVar4 + 0x100);
      *(undefined1 *)(param_2 + 6) = *(undefined1 *)(iVar4 + 0x124);
      *(undefined1 *)((int)param_2 + 0x19) = *(undefined1 *)(iVar4 + 0x125);
      uVar1 = *(undefined1 *)(iVar4 + 0x126);
      param_2[4] = iVar4 + 0x10c;
      *(undefined1 *)((int)param_2 + 0x1a) = uVar1;
      iVar4 = FUN_0c718640(0,param_2);
      param_2[1] = iVar4;
      return 0;
    }
  }
  return 0xffffffff;
}


