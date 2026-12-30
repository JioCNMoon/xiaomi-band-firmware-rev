// FUN_0c73c618 @ 0xc73c618  (thumb)

void FUN_0c73c618(undefined4 param_1,undefined4 param_2,short *param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  
  FUN_0c733ec4(param_3);
  iVar1 = FUN_0c7358bc(*(undefined4 *)(param_3 + 2));
  if ((iVar1 != 0) && (4 < (ushort)(*param_3 - param_3[1]))) {
    uVar5 = *(uint *)(iVar1 + 0x84);
    uVar6 = (uint)(ushort)((*param_3 - param_3[1]) - 4);
    *(uint *)(iVar1 + 0x84) = uVar6 + uVar5;
    if (CARRY4(uVar6,uVar5)) {
      *(int *)(iVar1 + 0x88) = *(int *)(iVar1 + 0x88) + 1;
    }
    if (*(ushort *)((int)param_3 + (ushort)param_3[1] + 6) == uVar6) {
      uVar5 = (uint)*(ushort *)((int)param_3 + (ushort)param_3[1] + 4);
      FUN_0c72b008(param_3,4);
      for (piVar7 = *(int **)(*piRam2013bdb4 + 0x10); piVar7 != (int *)0x0;
          piVar7 = (int *)piVar7[-2]) {
        if ((iVar1 == *piVar7) && ((uint)*(ushort *)(piVar7 + 2) == (uVar5 & 0xfff))) {
          if ((char)piVar7[3] == '\x01') {
            *(undefined1 *)((int)piVar7 + 0x2f) = 1;
          }
          if (((int)((uint)*(byte *)((int)piVar7 + 0x2a) << 0x19) < 0) &&
             (*(byte *)(piVar7 + 0xb) - 2 < 2)) {
            puVar2 = (undefined2 *)ctrl_data_init(2);
            *puVar2 = (short)piVar7[2];
            uVar3 = FUN_0c72db64(puVar2,piVar7);
            FUN_0c72dba8(iVar1,uVar3);
            *(undefined1 *)(piVar7 + 0xb) = 0xff;
          }
          FUN_0c73c084(piVar7,param_3,(uVar5 << 0x12) >> 0x1e);
          goto LAB_0c73c6bc;
        }
      }
      uVar5 = FUN_0c72abc8(iVar1 + 0x58);
      if (uVar5 < 7) {
        puVar4 = (undefined4 *)FUN_0c72ac14(4);
        *puVar4 = param_3;
        if (*(int *)(iVar1 + 0x58) == 0) {
          FUN_0c735800(iVar1,0x2cc2d854,1000,0,7,2);
        }
        FUN_0c72ac34(iVar1 + 0x58,puVar4);
      }
      else {
        status_init(param_3);
      }
LAB_0c73c6bc:
      param_3 = (short *)0x0;
    }
  }
  status_init(param_3);
  return;
}


