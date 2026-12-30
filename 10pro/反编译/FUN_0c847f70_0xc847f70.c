// FUN_0c847f70 @ 0xc847f70  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c847f70(uint *param_1,uint *param_2,int *param_3)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  undefined4 uStack_78;
  uint uStack_74;
  undefined1 *puStack_70;
  uint uStack_6c;
  uint uStack_68;
  undefined1 *puStack_64;
  uint uStack_60;
  uint uStack_5c;
  int iStack_58;
  undefined1 *puStack_54;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  uint uStack_38;
  undefined1 *puStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (param_1 == param_2) {
    return param_1;
  }
  uVar4 = (uint)(byte)*param_1;
  if (((uVar4 & 0xf8) == 0x30) || ((uVar4 & 0xfe) == 0x38)) {
    iVar5 = uVar4 - 0x30;
    *param_3 = iVar5;
    param_1 = (uint *)((int)param_1 + 1);
    while (param_2 != param_1) {
      uVar4 = (uint)(byte)*param_1;
      piVar9 = (int *)(uVar4 & 0xf8);
      if ((piVar9 != (int *)0x30) && (piVar9 = (int *)(uVar4 & 0xfe), piVar9 != (int *)0x38)) {
        return param_1;
      }
      if (0xccccccb < iVar5) {
        uVar13 = heapcheck(param_1);
        uVar4 = (uint)((ulonglong)uVar13 >> 0x20);
        puVar2 = (uint *)uVar13;
        iVar5 = *piVar9;
        iVar6 = piVar9[1];
        iVar12 = piVar9[2];
        iStack_24 = piVar9[3];
        uVar10 = uVar4 >> 0x13;
        uStack_2c = 0xccccccc;
        uVar11 = iVar6 - iVar5;
        uStack_30 = uVar10;
        iStack_28 = iVar12;
        if (uVar11 < 0xfffffff0) {
          if (uVar11 < 0xb) {
            uStack_3c = CONCAT31(uStack_3c._1_3_,(char)uVar11 * '\x02');
            puVar7 = (undefined1 *)((int)&uStack_3c + 1);
          }
          else {
            uVar10 = uVar11 + 0x10 & 0xfffffff0;
            puVar7 = (undefined1 *)FUN_0c689664(uVar10);
            uStack_3c = uVar10 | 1;
            uStack_38 = uVar11;
            puStack_34 = puVar7;
          }
          if (iVar6 != iVar5) {
            iVar5 = func_0x0c4c8db0(puVar7,iVar5,uVar11);
            puVar7 = (undefined1 *)(iVar5 + uVar11);
          }
          *puVar7 = 0;
          piVar9 = *(int **)(uVar4 + 8);
          puVar7 = puStack_34;
          uVar4 = uStack_38;
          if (-1 < (int)(uStack_3c << 0x1f)) {
            puVar7 = (undefined1 *)((int)&uStack_3c + 1);
            uVar4 = uStack_3c >> 1 & 0x7f;
          }
          (**(code **)(*piVar9 + 0x10))(puVar2,piVar9,puVar7,puVar7 + uVar4);
          bVar1 = (byte)*puVar2;
          if ((bVar1 & 1) == 0) {
            if (bVar1 >> 1 == 1) goto joined_r0x0c848064;
            if (bVar1 >> 1 != 0xc) {
              *(ushort *)puVar2 = bVar1 & 1;
              goto joined_r0x0c848064;
            }
            pbVar8 = (byte *)((int)puVar2 + 1);
          }
          else {
            if (puVar2[1] == 1) goto joined_r0x0c848064;
            if (puVar2[1] != 0xc) {
              *(undefined1 *)puVar2[2] = 0;
              puVar2[1] = 0;
              goto joined_r0x0c848064;
            }
            pbVar8 = (byte *)puVar2[2];
          }
          pbVar8[0xb] = pbVar8[3];
joined_r0x0c848064:
          if ((int)(uStack_3c << 0x1f) < 0) {
            FUN_0c688864(puStack_34,uStack_3c & 0xfffffffe);
            return puVar2;
          }
          return puVar2;
        }
        uVar13 = heapcheck();
        iVar3 = (int)((ulonglong)uVar13 >> 0x20);
        puVar2 = (uint *)uVar13;
        uVar4 = iVar6 - iVar5;
        uStack_60 = uVar10;
        uStack_5c = uVar11;
        iStack_58 = iVar12;
        if (0xffffffef < uVar4) {
          puStack_54 = auStack_40;
          pbVar8 = (byte *)heapcheck();
          if ((int)((uint)*pbVar8 << 0x1f) < 0) {
            uVar4 = *(uint *)(pbVar8 + 4);
          }
          else {
            uVar4 = (uint)(*pbVar8 >> 1);
          }
          if (uVar4 == 5) {
            iVar5 = FUN_0c15da8c(pbVar8,0,0xffffffff,0x2cb34fd4,5);
            if (iVar5 == 0) {
              return (uint *)0x2;
            }
            if ((int)((uint)*pbVar8 << 0x1f) < 0) {
              uVar4 = *(uint *)(pbVar8 + 4);
            }
            else {
              uVar4 = (uint)(*pbVar8 >> 1);
            }
          }
          if (uVar4 == 9) {
            iVar5 = FUN_0c15da8c(pbVar8,0,0xffffffff,0x2cca3b5c,9);
            if (iVar5 == 0) {
              return (uint *)0x2;
            }
            if ((int)((uint)*pbVar8 << 0x1f) < 0) {
              uVar4 = *(uint *)(pbVar8 + 4);
            }
            else {
              uVar4 = (uint)(*pbVar8 >> 1);
            }
            if (uVar4 == 9) {
              iVar5 = FUN_0c15da8c(pbVar8,0,0xffffffff,0x2cca3b68,9);
              if (iVar5 == 0) {
                return (uint *)0x2;
              }
              if ((int)((uint)*pbVar8 << 0x1f) < 0) {
                uVar4 = *(uint *)(pbVar8 + 4);
              }
              else {
                uVar4 = (uint)(*pbVar8 >> 1);
              }
            }
          }
          if (uVar4 == 6) {
            iVar5 = FUN_0c15da8c(pbVar8,0,0xffffffff,_FUN_0c848420,6);
            if (iVar5 == 0) {
              return (uint *)0x3;
            }
            if ((int)((uint)*pbVar8 << 0x1f) < 0) {
              uVar4 = *(uint *)(pbVar8 + 4);
            }
            else {
              uVar4 = (uint)(*pbVar8 >> 1);
            }
          }
          if (uVar4 == 10) {
            iVar5 = FUN_0c15da8c(pbVar8,0,0xffffffff,0x2cca3b74,10);
            if (iVar5 == 0) {
              return (uint *)0x3;
            }
            if ((int)((uint)*pbVar8 << 0x1f) < 0) {
              uVar4 = *(uint *)(pbVar8 + 4);
            }
            else {
              uVar4 = (uint)(*pbVar8 >> 1);
            }
            if (uVar4 == 10) {
              iVar5 = FUN_0c15da8c(pbVar8,0,0xffffffff,0x2cca3b80,10);
              if (iVar5 == 0) {
                return (uint *)0x3;
              }
              if ((int)((uint)*pbVar8 << 0x1f) < 0) {
                uVar4 = *(uint *)(pbVar8 + 4);
              }
              else {
                uVar4 = (uint)(*pbVar8 >> 1);
              }
            }
          }
          if (uVar4 == 0xc) {
            iVar5 = FUN_0c15da8c(pbVar8,0,0xffffffff,0x2cca3ba4,0xc);
            if (iVar5 == 0) {
              return (uint *)0x4;
            }
            if ((int)((uint)*pbVar8 << 0x1f) < 0) {
              uVar4 = *(uint *)(pbVar8 + 4);
            }
            else {
              uVar4 = (uint)(*pbVar8 >> 1);
            }
          }
          if (uVar4 == 0x10) {
            iVar5 = FUN_0c15da8c(pbVar8,0,0xffffffff,0x2cca3b8c,0x10);
            if (iVar5 == 0) {
              return (uint *)0x4;
            }
            if ((int)((uint)*pbVar8 << 0x1f) < 0) {
              uVar4 = *(uint *)(pbVar8 + 4);
            }
            else {
              uVar4 = (uint)(*pbVar8 >> 1);
            }
            if (uVar4 == 0x10) {
              iVar5 = FUN_0c15da8c(pbVar8,0,0xffffffff,0x2cca3ba0,0x10);
              if (iVar5 == 0) {
                return (uint *)0x4;
              }
              if ((int)((uint)*pbVar8 << 0x1f) < 0) {
                uVar4 = *(uint *)(pbVar8 + 4);
              }
              else {
                uVar4 = (uint)(*pbVar8 >> 1);
              }
            }
          }
          if (uVar4 == 5) {
            iVar5 = FUN_0c15da8c(pbVar8,0,0xffffffff,0x2cb3ed34,5);
            if (iVar5 == 0) {
              return (uint *)0x1;
            }
            if ((int)((uint)*pbVar8 << 0x1f) < 0) {
              uVar4 = *(uint *)(pbVar8 + 4);
            }
            else {
              uVar4 = (uint)(*pbVar8 >> 1);
            }
          }
          if ((uVar4 == 0xb) &&
             (iVar5 = FUN_0c15da8c(pbVar8,0,0xffffffff,0x2cca3bb4,0xb), iVar5 == 0)) {
            puVar2 = (uint *)0x5;
          }
          else {
            puVar2 = (uint *)0x0;
          }
          return puVar2;
        }
        if (uVar4 < 0xb) {
          uStack_78 = CONCAT31(uStack_78._1_3_,(char)uVar4 * '\x02');
          puVar7 = (undefined1 *)((int)&uStack_78 + 1);
          puStack_54 = auStack_40;
        }
        else {
          uVar10 = uVar4 + 0x10 & 0xfffffff0;
          puStack_54 = auStack_40;
          puVar7 = (undefined1 *)FUN_0c689664(uVar10);
          uStack_78 = uVar10 | 1;
          uStack_74 = uVar4;
          puStack_70 = puVar7;
        }
        if (iVar5 != iVar6) {
          iVar5 = func_0x0c4c8db0(puVar7,iVar5,uVar4);
          puVar7 = (undefined1 *)(iVar5 + uVar4);
        }
        *puVar7 = 0;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        if ((int)(uStack_78 << 0x1f) < 0) {
          puVar7 = puStack_70;
          if (uStack_74 == 0) goto LAB_0c84817a;
        }
        else {
          if ((byte)uStack_78 >> 1 == 0) {
            return puVar2;
          }
          puVar7 = (undefined1 *)((int)&uStack_78 + 1);
        }
        FUN_0c15cc44(&uStack_6c,puVar7);
        if ((int)((uint)(byte)*puVar2 << 0x1f) < 0) {
          FUN_0c688864(puVar2[2],*puVar2 & 0xfffffffe);
        }
        *puVar2 = uStack_6c;
        puVar2[1] = uStack_68;
        puVar2[2] = (uint)puStack_64;
        uVar10 = uStack_78 & 0xff;
        uVar4 = uStack_68;
        if (-1 < (int)((uint)(byte)*puVar2 << 0x1f)) {
          uVar4 = (uint)(byte)((byte)*puVar2 >> 1);
        }
        if (uVar4 == 0) {
          if ((int)(uVar10 << 0x1f) < 0) {
            if (2 < uStack_74) goto LAB_0c84817a;
            piVar9 = *(int **)(iVar3 + 8);
            puVar7 = puStack_70;
            uVar4 = uStack_74;
          }
          else {
            if (5 < uVar10) {
              return puVar2;
            }
            piVar9 = *(int **)(iVar3 + 8);
            puVar7 = (undefined1 *)((int)&uStack_78 + 1);
            uVar4 = uStack_78 >> 1 & 0x7f;
          }
          (**(code **)(*piVar9 + 0x10))(&uStack_6c,piVar9,puVar7,puVar7 + uVar4);
          if ((int)((uint)(byte)*puVar2 << 0x1f) < 0) {
            FUN_0c688864(puVar2[2],*puVar2 & 0xfffffffe);
          }
          *puVar2 = uStack_6c;
          puVar2[1] = uStack_68;
          puVar2[2] = (uint)puStack_64;
          bVar1 = (byte)*puVar2;
          if ((bVar1 & 1) == 0) {
            if ((bVar1 >> 1 == 1) || (bVar1 >> 1 == 0xc)) goto LAB_0c8481ce;
            uVar10 = uStack_78 & 0xff;
            *(ushort *)puVar2 = bVar1 & 1;
          }
          else if ((uStack_68 == 1) || (uStack_68 == 0xc)) {
LAB_0c8481ce:
            FUN_0c15daf8(puVar2,&uStack_78);
            uVar10 = uStack_78 & 0xff;
          }
          else {
            *puStack_64 = 0;
            uVar10 = uStack_78 & 0xff;
            puVar2[1] = 0;
          }
        }
        if (-1 < (int)(uVar10 << 0x1f)) {
          return puVar2;
        }
LAB_0c84817a:
        FUN_0c688864(puStack_70,uStack_78 & 0xfffffffe);
        return puVar2;
      }
      iVar5 = (uVar4 - 0x30) + iVar5 * 10;
      *param_3 = iVar5;
      param_1 = (uint *)((int)param_1 + 1);
    }
  }
  return param_1;
}


