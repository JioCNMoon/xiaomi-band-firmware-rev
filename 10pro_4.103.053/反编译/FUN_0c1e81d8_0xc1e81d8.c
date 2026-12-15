// FUN_0c1e81d8 @ 0xc1e81d8  (thumb)

undefined4
FUN_0c1e81d8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,code *param_7)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int iStack_40;
  int iStack_3c;
  int aiStack_38 [2];
  int iStack_30;
  
  if (param_7 != (code *)0x0) {
    if ((-1 < param_1) && (piVar5 = piRam200cec80, piRam200cec80 != (int *)0x200cec80)) {
      do {
        if (param_1 == piVar5[10]) {
          iVar3 = piVar5[200];
          uVar7 = (uint)*(byte *)(piVar5 + 0x1f);
          iVar4 = piVar5[0x16a];
          if ((((char)iVar3 != '\0') || (uVar7 == 3)) || (0x1f < iVar4)) {
LAB_0c1e0eb6:
            FUN_0ca4ef40(3,0,0x2cbcdfb8,0x2cbcb8a4,0x2cbcd8d8,0x2cd7897c,uVar7,(char)iVar3,iVar4);
            (*param_7)(param_1,0xffffffff);
            return 0xffffffff;
          }
          piVar5[0x16c] = (int)param_7;
          piVar5[8] = param_5;
          piVar5[9] = param_6;
          if (uVar7 == 1) {
            *(undefined1 *)(piVar5 + 0x1f) = 2;
            FUN_0ca4ef40(6,0,0x2cbcdff8,0x2cbcb8a4,0x2cbcd8d8,0x2cd7897c,param_5,param_6);
            piVar5[0x20] = param_6;
            piVar5[0x21] = 0;
            FUN_0ca61a5c(5,aiStack_38);
            piVar5[0x22] = aiStack_38[0] * 1000 + iStack_30 / 1000000;
            bVar1 = *(byte *)(piVar5 + 7);
            if (((bVar1 < 0x80) && (*(char *)((uint)(bVar1 >> 4) * 8 + 0x2cd78a64) != '\0')) &&
               ((bVar1 & 0xf) != 0xf)) {
              FUN_0c1dfca0(piVar5,1);
            }
          }
          if ((undefined4 *)piVar5[2] == (undefined4 *)0x0) {
            uVar8 = 0x2cd788fc;
            iVar4 = 0x2cbcb8a4;
            FUN_0ca4ef40(6,0,0x2cbce024,0x2cbcb8a4,0x2cbcd8d8,0x2cd788fc);
          }
          else {
            *(undefined4 *)piVar5[2] = piVar5;
            uVar8 = 0;
            iVar4 = 0;
            FUN_0c280bc0(piVar5[2],0xc1e0579,45000,0,0,0);
          }
          uVar7 = piVar5[0x16a];
          if (0x1f < (int)uVar7) {
            FUN_0ca3dfe4(0x2cbcdbe0,0x4c6,0);
            goto LAB_0c1e0eb6;
          }
          if (param_2 != 0) {
            param_2 = FUN_0caaf5e8(param_2);
          }
          piVar5[uVar7 * 3 + 0xca] = param_2;
          piVar5[uVar7 * 3 + 0xcb] = param_3;
          piVar5[uVar7 * 3 + 0xcc] = param_4;
          iVar3 = piVar5[0x16b];
          iVar4 = uVar7 + 1;
          piVar5[0x16a] = iVar4;
          piVar5[0x16b] = iVar3 + param_4;
          if (param_5 == param_6) {
            uVar8 = 0x2cd7897c;
            FUN_0ca4ef40(6,0,0x2cbce044,0x2cbcb8a4,0x2cbcd8d8,0x2cd7897c,param_5,param_5);
            iVar4 = piVar5[0x16a];
LAB_0c1e0d2a:
            if (iVar4 < 1) goto LAB_0c1e0d60;
          }
          else {
            if (0x7fff < (uint)(iVar3 + param_4)) goto LAB_0c1e0d2a;
            if (iVar4 != 0x20) {
              (*(code *)piVar5[0x16c])(piVar5[10],0);
              return 0;
            }
          }
          iVar3 = 0;
          piVar6 = piVar5;
          do {
            FUN_0c27aebc(&iStack_40,piVar6[0xcb],piVar6[0xcc]);
            piVar5[(iVar3 + 0x95) * 2] = iStack_40;
            (piVar5 + (iVar3 + 0x95) * 2)[1] = iStack_3c;
            iVar3 = iVar3 + 1;
            piVar6 = piVar6 + 3;
          } while (iVar3 < piVar5[0x16a]);
LAB_0c1e0d60:
          FUN_0ca61a5c(5,aiStack_38);
          piVar5[0xc9] = aiStack_38[0] * 1000 + iStack_30 / 1000000;
          uVar2 = FUN_0c1d9534();
          iVar3 = FUN_0c28063c(uVar2,piVar5 + 0x76,param_1,piVar5 + 0x12a,piVar5[0x16a],uVar8,
                               0xffffffff,0xffffffff,0xc1e0001);
          if (-1 < iVar3) {
            *(undefined1 *)(piVar5 + 200) = 1;
            return 0;
          }
          uVar8 = FUN_0c27b2fc();
          FUN_0ca4ef40(3,0,0x2cbce06c,0x2cbcb8a4,0x2cbcd8d8,0x2cd7897c,iVar3,uVar8);
          if (0 < piVar5[0x16a]) {
            iVar3 = 0;
            piVar6 = piVar5;
            do {
              FUN_0caaf5fc(piVar6[0xca]);
              piVar6[0xca] = 0;
              iVar3 = iVar3 + 1;
              piVar6 = piVar6 + 3;
            } while (iVar3 < piVar5[0x16a]);
          }
          piVar5[0x16a] = 0;
          piVar5[0x16b] = 0;
          return 0xffffffff;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x200cec80);
    }
    FUN_0ca4ef40(3,0,0x2cbcdf90,0x2cbcb8a4,0x2cbcd8d8,0x2cd7897c,param_1);
  }
  return 0xffffffff;
}


