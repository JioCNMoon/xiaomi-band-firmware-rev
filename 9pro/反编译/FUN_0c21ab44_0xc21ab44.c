// FUN_0c21ab44 @ 0xc21ab44  (thumb)

void FUN_0c21ab44(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_1c;
  
  if ((param_1 != (int *)0x0) && (*param_1 == 0x100002)) {
    if (piRam200a35d0 != (int *)0x0) {
      piRam200a35d0[1] = param_1[2];
      piVar2 = piRam200a35d0;
      if (iRam200a35c0 == 0) {
        FUN_0c06b0e8(4,0x2c69aa51,0x2c6ea7f5,0x2c69c112);
      }
      else {
        iVar3 = FUN_0c220ff0(iRam200a35c0,piRam200a35d0);
        iVar1 = iRam200a35c0;
        if (iVar3 != 0) {
          if (*(short *)(iRam200a35c4 + 0x16) == 2) {
            func_0x0c4349c0(&iStack_2c,0,0x14);
            iStack_2c = CONCAT31(iStack_2c._1_3_,1);
            uStack_1c = *(undefined4 *)(*piVar2 + 4);
          }
          else {
            iStack_2c = *piVar2;
          }
          iStack_28 = piVar2[1];
          FUN_0c1c0ad4(iVar1,0x32,&iStack_2c);
          (*pcRam200a1d54)(*(undefined4 *)(iRam200a35c4 + 0x14));
        }
      }
    }
  }
  return;
}


