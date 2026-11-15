//  @ 0xc329cf8  (thumb)

int * FUN_0c329cf8(undefined4 param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  ushort *puVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  ushort uVar6;
  int *piVar7;
  
  piVar2 = (int *)translateX(param_1,0);
  if (piVar2 != (int *)0x0) {
    if ((piVar2[0x42] & 0xff000000U) != 0xff000000) {
      piVar4 = piRam200d5158;
      piVar7 = piRam200d5158;
      if (param_2 == 0x1101) {
        uVar3 = 0;
      }
      else {
        for (; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[-2]) {
          if ((*(ushort *)((int)piVar4 + 6) == param_2) && (piVar2 == (int *)*piVar4)) {
            *(ushort *)(piVar4 + 2) = *(ushort *)(piVar4 + 2) & 0xfffe;
            return piVar4;
          }
        }
        uVar3 = 0;
      }
      while (piVar7 != (int *)0x0) {
        puVar1 = (ushort *)((int)piVar7 + 6);
        piVar7 = (int *)piVar7[-2];
        if (*puVar1 == param_2) {
          uVar3 = uVar3 + 1;
        }
      }
      if (uVar3 < param_3) {
        piVar4 = (int *)func_0x0c30e73e(0x18);
        *piVar4 = (int)piVar2;
        *(short *)((int)piVar4 + 6) = (short)param_2;
        *(undefined2 *)(piVar4 + 1) = 1;
        piVar2[0x42] = piVar2[0x42] + 0x1000000;
        if (param_5 != 0) {
          iVar5 = func_0x0c071170(param_5);
          piVar4[4] = iVar5;
          func_0x0c4349c0(iVar5,0,param_5);
        }
        if (param_4 == 0) {
          uVar6 = *(ushort *)(piVar4 + 2) | 1;
        }
        else {
          uVar6 = *(ushort *)(piVar4 + 2) | 3;
        }
        *(ushort *)(piVar4 + 2) = uVar6;
        func_0x0c338af4(uRam200d4ea0);
        func_0x0c30e788(0x200d5158,piVar4);
        func_0x0c338b00(uRam200d4ea0);
        return piVar4;
      }
      FUN_0c3245a8(piVar2,0);
    }
    piVar2 = (int *)0x0;
  }
  return piVar2;
}


