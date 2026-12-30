// FUN_0c0f1e08 @ 0xc0f1e08  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c0f1e08(undefined4 *param_1,uint param_2)

{
  char cVar1;
  undefined1 uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  
  if (param_2 < 2) {
    return 1;
  }
  puVar7 = (undefined1 *)*param_1;
  if (param_2 < *(uint *)(puVar7 + 0x20)) {
    switch(*puVar7) {
    case 1:
      uVar8 = param_2 + (param_2 >> 1);
      uVar4 = *(uint *)(puVar7 + 0x30);
      iVar5 = FUN_0c0f1c24(puVar7,uVar4,uVar8 / *(ushort *)(puVar7 + 0xc) + uVar4,
                           *(int *)(puVar7 + 0x34) +
                           (uint)CARRY4(uVar8 / *(ushort *)(puVar7 + 0xc),uVar4));
      if (iVar5 == 0) {
        uVar6 = (uint)*(ushort *)(puVar7 + 0xc);
        uVar9 = uVar8 + 1;
        uVar4 = *(uint *)(puVar7 + 0x30);
        uVar2 = puVar7[(uVar8 - uVar6 * (uVar8 / uVar6)) + 0x60];
        iVar5 = FUN_0c0f1c24(puVar7,uVar4,uVar9 / uVar6 + uVar4,
                             *(int *)(puVar7 + 0x34) + (uint)CARRY4(uVar9 / uVar6,uVar4));
        if (iVar5 == 0) {
          uVar3 = CONCAT11(puVar7[(uVar9 - (uint)*(ushort *)(puVar7 + 0xc) *
                                           (uVar9 / *(ushort *)(puVar7 + 0xc))) + 0x60],uVar2);
          bVar10 = (int)(param_2 << 0x1f) < 0;
          if (bVar10) {
            uVar3 = uVar3 >> 4;
          }
          if (!bVar10) {
            return uVar3 & 0xfff;
          }
          return (uint)uVar3;
        }
      }
      break;
    case 2:
      uVar4 = *(uint *)(puVar7 + 0x30);
      uVar8 = param_2 / (*(ushort *)(puVar7 + 0xc) >> 1);
      iVar5 = FUN_0c0f1c24(puVar7,uVar4,uVar8 + uVar4,
                           *(int *)(puVar7 + 0x34) + (uint)CARRY4(uVar8,uVar4));
      if (iVar5 == 0) {
        return (uint)*(ushort *)
                      (puVar7 + (param_2 * 2 -
                                (uint)*(ushort *)(puVar7 + 0xc) *
                                ((param_2 * 2) / (uint)*(ushort *)(puVar7 + 0xc))) + 0x60);
      }
      break;
    case 3:
      uVar4 = *(uint *)(puVar7 + 0x30);
      uVar8 = param_2 / (*(ushort *)(puVar7 + 0xc) >> 2);
      iVar5 = FUN_0c0f1c24(puVar7,uVar4,uVar8 + uVar4,
                           *(int *)(puVar7 + 0x34) + (uint)CARRY4(uVar8,uVar4));
      if (iVar5 == 0) {
        return *(uint *)(puVar7 + (param_2 * 4 -
                                  (uint)*(ushort *)(puVar7 + 0xc) *
                                  ((param_2 * 4) / (uint)*(ushort *)(puVar7 + 0xc))) + 0x60) &
               0xfffffff;
      }
      break;
    case 4:
      iVar5 = param_1[4];
      cVar1 = *(char *)((int)param_1 + 7);
      if ((iVar5 == 0 && param_1[5] == 0) || (param_1[2] == 0)) {
        if (cVar1 != '\0') {
          return 1;
        }
        uVar4 = (uint)*(ushort *)(puVar7 + 0xc);
      }
      else {
        uVar8 = param_2 - param_1[2];
        uVar4 = (uint)*(ushort *)(puVar7 + 0xc);
        if (cVar1 == '\x02') {
          uVar11 = FUN_0c67e7f8(iVar5 + -1,param_1[5] - (uint)(iVar5 == 0),uVar4,0);
          uVar4 = FUN_0c67e7f8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),
                               *(undefined2 *)(puVar7 + 10),0);
          if (uVar4 < uVar8) {
            return 1;
          }
          if (uVar8 == uVar4) {
            return 0x7fffffff;
          }
code_r0x0c0f1e70:
          return param_2 + 1;
        }
        if ((cVar1 == '\x03') && (uVar8 < (uint)param_1[6])) goto code_r0x0c0f1e70;
      }
      if (param_1[7] != 0) {
        return 0x7fffffff;
      }
      uVar8 = *(uint *)(puVar7 + 0x30);
      uVar4 = param_2 / (uVar4 >> 2);
      iVar5 = FUN_0c0f1c24(puVar7,uVar8,uVar4 + uVar8,
                           *(int *)(puVar7 + 0x34) + (uint)CARRY4(uVar4,uVar8));
      if (iVar5 == 0) {
        return *(uint *)(puVar7 + (param_2 * 4 -
                                  (uint)*(ushort *)(puVar7 + 0xc) *
                                  ((param_2 * 4) / (uint)*(ushort *)(puVar7 + 0xc))) + 0x60) &
               0x7fffffff;
      }
      break;
    default:
      goto code_r0x0c0f1e1e;
    }
    return 0xffffffff;
  }
code_r0x0c0f1e1e:
  return 1;
}


