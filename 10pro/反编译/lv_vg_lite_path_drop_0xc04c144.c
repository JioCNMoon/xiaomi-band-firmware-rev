// lv_vg_lite_path_drop @ 0xc04c144  (FUN_0c3a2658)

int * lv_vg_lite_path_drop(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  piVar1 = (int *)func_0x0c04cf24(0x24);
  if (piVar1 != (int *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    piVar1[8] = 0;
    uVar6 = func_0x0c04cdd4(uVar2);
    func_0x0c04d084((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0xeb851eb8,0x3faeb851);
    iVar3 = func_0x0c04cfec();
    uVar4 = iVar3 - 1U | iVar3 - 1U >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    iVar3 = (uVar4 | uVar4 >> 0x10) + 1;
    iVar5 = iVar3 / (int)(uint)*(ushort *)(param_1 + 0x14);
    piVar1[2] = iVar3;
    *piVar1 = iVar5;
    iVar3 = func_0x0c04cf24();
    piVar1[1] = iVar3;
    if (iVar3 != 0) {
      iVar5 = iVar5 << 2;
      iVar3 = func_0x0c04cf24(iVar5);
      piVar1[3] = iVar3;
      if (iVar3 != 0) {
        iVar3 = func_0x0c04cf24(iVar5);
        piVar1[4] = iVar3;
        if (iVar3 != 0) {
          iVar3 = func_0x0c04cf24(iVar5);
          piVar1[5] = iVar3;
          if (iVar3 != 0) {
            iVar3 = func_0x0c04cf24(iVar5);
            piVar1[6] = iVar3;
            if (iVar3 != 0) {
              iVar3 = func_0x0c04cf24(iVar5);
              piVar1[7] = iVar3;
              if (iVar3 != 0) {
                iVar3 = func_0x0c04cf24(iVar5);
                piVar1[8] = iVar3;
                if (iVar3 != 0) {
                  return piVar1;
                }
              }
            }
          }
        }
      }
    }
    func_0x0c04c0f8(piVar1);
  }
  return (int *)0x0;
}


