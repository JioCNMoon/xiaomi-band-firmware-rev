//  @ 0xc328df4  (thumb)

undefined4 FUN_0c328df4(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  if (param_2 == 0xf2) {
    return 1;
  }
  if (param_2 == 0xf3) {
    iVar7 = *piRam200d513c;
    piVar5 = *(int **)(iVar7 + 0x38);
    if ((piVar5 == (int *)0x0) || ((short)piVar5[2] != 0)) {
      uVar8 = (uint)*(ushort *)((int)param_1 + 6);
      uVar6 = *(ushort *)(param_1 + 1) + uVar8;
      if (uVar6 < 0x201) {
        for (; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[-1]) {
          if ((short)piVar5[2] == (short)param_1[3]) {
            uVar4 = (uint)*(ushort *)(piVar5 + 1);
            uVar3 = (uint)*(ushort *)((int)piVar5 + 6);
            goto LAB_0c328e4a;
          }
        }
        uVar4 = 0x200;
        uVar3 = 0;
LAB_0c328e4a:
        if ((uVar8 <= uVar4 + uVar3) && (uVar3 <= uVar6)) {
          if (piVar5 == (int *)0x0) {
            piVar5 = (int *)func_0x0c30e954(0xc);
            func_0x0c30e976(iVar7 + 0x38,piVar5);
            *(short *)(piVar5 + 2) = (short)param_1[3];
            *piVar5 = *param_1;
            *(short *)(piVar5 + 1) = (short)param_1[1];
            *(undefined2 *)((int)piVar5 + 6) = *(undefined2 *)((int)param_1 + 6);
          }
          else {
            if (*(ushort *)((int)piVar5 + 6) <= uVar8) {
              uVar8 = (uint)*(ushort *)((int)piVar5 + 6);
            }
            iVar7 = (uVar6 & 0xffff) - uVar8;
            if (uVar8 < (uVar6 & 0xffff)) {
              iVar1 = func_0x0c071170(iVar7);
              func_0x0c4349c0(iVar1,0,iVar7);
              if (*(ushort *)((int)piVar5 + 6) < *(ushort *)((int)param_1 + 6)) {
                uVar6 = (uint)(ushort)(*(ushort *)((int)param_1 + 6) - *(ushort *)((int)piVar5 + 6))
                ;
              }
              else {
                uVar6 = 0;
              }
              if ((short)param_1[1] != 0) {
                func_0x0c4349f0(iVar1 + uVar6,*param_1);
              }
              if (uVar6 != 0) {
                func_0x0c4349f0(iVar1,*piVar5,uVar6);
              }
            }
            else {
              iVar1 = 0;
            }
            func_0x0c070790(*piVar5);
            func_0x0c070790(*param_1);
            *(short *)((int)piVar5 + 6) = (short)uVar8;
            *(short *)(piVar5 + 1) = (short)iVar7;
            *piVar5 = iVar1;
          }
          *param_1 = 0;
          *(undefined2 *)(param_1 + 1) = 0;
          if (*(char *)((int)param_1 + 0x11) == '\x01') {
            return 0;
          }
          *(short *)(param_1 + 1) = (short)piVar5[1];
          *(undefined2 *)((int)param_1 + 6) = *(undefined2 *)((int)piVar5 + 6);
          *param_1 = *piVar5;
          func_0x0c30ea04(*piRam200d513c + 0x38,piVar5);
          func_0x0c070790(piVar5 + -1);
          return 1;
        }
      }
    }
    func_0x0c070790(*param_1);
    *param_1 = 0;
    *(undefined2 *)(param_1 + 1) = 0;
    while (puVar2 = (undefined4 *)func_0x0c30e9ca(*piRam200d513c + 0x38),
          puVar2 != (undefined4 *)0x0) {
      func_0x0c070790(*puVar2);
      func_0x0c070790(puVar2 + -1);
    }
    if (*(char *)((int)param_1 + 0x11) != '\x03') {
      iVar1 = *piRam200d513c;
      iVar7 = func_0x0c30e954(0xc);
      if (*(int *)(iVar1 + 0x38) == 0) {
        *(int *)(iVar1 + 0x3c) = iVar7;
      }
      *(int *)(iVar7 + -4) = *(int *)(iVar1 + 0x38);
      *(int *)(iVar1 + 0x38) = iVar7;
    }
  }
  return 0;
}


