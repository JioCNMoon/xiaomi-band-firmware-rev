// span_fit_unit_child @ 0xc4eb961  (thumb)

undefined4 *
span_fit_unit_child(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint *puVar9;
  
  puVar7 = *(undefined4 **)(param_1 + 0xc);
  if (puVar7 != (undefined4 *)0x0) {
    if ((int)((uint)*(byte *)(puVar7 + 0xb) << 0x1f) < 0) {
      func_0x0c9c1eac(puVar7[0xd],puVar7[0xb] & 0xfffffffe,param_3,(uint)*(byte *)(puVar7 + 0xb),
                      param_4);
      puVar5 = (undefined4 *)puVar7[9];
    }
    else {
      puVar5 = (undefined4 *)puVar7[9];
    }
    if (puVar5 != (undefined4 *)0x0) {
      piVar8 = (int *)*puVar5;
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          func_0x0c4e697c();
        }
        if (piVar8[1] != 0) {
          func_0x0c4e697c();
        }
        if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
          func_0x0c9c1eac(piVar8[6],piVar8[4] & 0xfffffffe);
        }
        func_0x0c9c1eac(piVar8,0x1c);
      }
      piVar8 = (int *)puVar5[1];
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          func_0x0c4e697c();
        }
        if (piVar8[1] != 0) {
          func_0x0c4e697c();
        }
        iVar4 = (uint)*(byte *)(piVar8 + 4) << 0x1f;
        if (iVar4 < 0) {
          func_0x0c9c1eac(piVar8[6],piVar8[4] & 0xfffffffe,iVar4,(uint)*(byte *)(piVar8 + 4),param_4
                         );
        }
        func_0x0c9c1eac(piVar8,0x1c);
      }
      if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
        func_0x0c9c1eac(puVar5[6],puVar5[4] & 0xfffffffe);
      }
      func_0x0c9c1eac(puVar5,0x1c);
    }
    puVar9 = (uint *)puVar7[5];
    if (puVar9 != (uint *)0x0) {
      puVar6 = (uint *)puVar7[6];
      if (puVar9 != puVar6) {
LAB_0c4e8946:
        puVar1 = puVar6 + -8;
        puVar6 = puVar6 + -0xe;
        if ((int)((uint)(byte)*puVar1 << 0x1f) < 0) goto LAB_0c4e8a4e;
LAB_0c4e8950:
        bVar2 = (byte)puVar6[3];
        do {
          if ((int)((uint)bVar2 << 0x1f) < 0) {
            func_0x0c9c1eac(puVar6[5],puVar6[3] & 0xfffffffe);
          }
          iVar4 = (uint)(byte)*puVar6 << 0x1f;
          if (-1 < iVar4) {
            if (puVar9 != puVar6) goto LAB_0c4e8946;
LAB_0c4e8962:
            puVar6 = (uint *)puVar7[5];
            break;
          }
          func_0x0c9c1eac(puVar6[2],*puVar6 & 0xfffffffe,iVar4,(uint)(byte)*puVar6,param_4);
          if (puVar9 == puVar6) goto LAB_0c4e8962;
          puVar1 = puVar6 + -8;
          puVar6 = puVar6 + -0xe;
          if (-1 < (int)((uint)(byte)*puVar1 << 0x1f)) goto LAB_0c4e8950;
LAB_0c4e8a4e:
          func_0x0c9c1eac(puVar6[8],puVar6[6] & 0xfffffffe);
          bVar2 = (byte)puVar6[3];
        } while( true );
      }
      puVar7[6] = puVar9;
      func_0x0c9c1eac(puVar6,puVar7[7] - (int)puVar6);
    }
    if ((int)((uint)*(byte *)(puVar7 + 2) << 0x1f) < 0) {
      func_0x0c9c1eac(puVar7[4],puVar7[2] & 0xfffffffe);
      iVar4 = puVar7[1];
      puVar7[1] = 0;
    }
    else {
      iVar4 = puVar7[1];
      puVar7[1] = 0;
    }
    if (iVar4 != 0) {
      piVar8 = *(int **)(iVar4 + 0x14);
      if (piVar8 != (int *)0x0) {
        iVar3 = *piVar8;
        if (iVar3 != 0) {
          do {
            if (iVar3 == piVar8[2]) {
              *(undefined4 *)(iVar3 + 4) = 0;
              break;
            }
            iVar3 = *(int *)(iVar3 + 8);
            func_0x0ca57f88();
            *piVar8 = iVar3;
          } while (iVar3 != 0);
        }
        if (piVar8[4] != 0) {
          func_0x0c9c1eac(piVar8[4],1);
        }
        func_0x0c9c1eac(piVar8,0x14);
      }
      func_0x0ca57f88(*(undefined4 *)(iVar4 + 0x20));
      if (*(int *)(iVar4 + 0x1c) != 0) {
        func_0x0c9c1eac(*(int *)(iVar4 + 0x1c),1);
      }
      func_0x0c9c1eac(iVar4,0x38);
    }
    piVar8 = (int *)*puVar7;
    *puVar7 = 0;
    if (piVar8 != (int *)0x0) {
      iVar4 = *piVar8;
      if (iVar4 != 0) {
        do {
          if (iVar4 == piVar8[2]) {
            *(undefined4 *)(iVar4 + 4) = 0;
            break;
          }
          iVar4 = *(int *)(iVar4 + 8);
          func_0x0ca57f88();
          *piVar8 = iVar4;
        } while (iVar4 != 0);
      }
      if (piVar8[4] != 0) {
        func_0x0c9c1eac(piVar8[4],1);
      }
      func_0x0c9c1eac(piVar8,0x14);
    }
    func_0x0c9c1eac(puVar7,0x48);
  }
  return (undefined4 *)(param_1 + 0xc);
}


