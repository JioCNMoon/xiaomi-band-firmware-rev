// FUN_0c14fa70 @ 0xc14fa70  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c14fa70(uint *param_1,undefined4 param_2,byte *param_3,byte *param_4)

{
  undefined1 *puVar1;
  uint *puVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  uint *puVar9;
  byte *pbVar10;
  undefined4 uVar11;
  uint uVar12;
  uint *puVar13;
  undefined8 uVar14;
  uint *puStack_50;
  uint uStack_4c;
  
  puVar9 = (uint *)(param_4 + -(int)param_3);
  if (puVar9 < (uint *)0xfffffff0) {
    if (puVar9 < (uint *)0xb) {
      pbVar3 = (byte *)((int)param_1 + 1);
      *(char *)param_1 = (char)puVar9 * '\x02';
    }
    else {
      pbVar3 = (byte *)FUN_0c689664((uint)(puVar9 + 4) & 0xfffffff0);
      *param_1 = (uint)(puVar9 + 4) & 0xfffffff0 | 1;
      param_1[1] = (uint)puVar9;
      param_1[2] = (uint)pbVar3;
    }
    pbVar10 = pbVar3;
    if (param_3 != param_4) {
      if (((byte *)((int)puVar9 + -1) < (byte *)0x6) ||
         ((uint)((int)pbVar3 - (int)(param_3 + 1)) < 3)) {
        param_3 = param_3 + -1;
        pbVar10 = (byte *)((int)puVar9 + (int)pbVar3);
        do {
          param_3 = param_3 + 1;
          pbVar8 = pbVar3 + 1;
          *pbVar3 = *param_3;
          pbVar3 = pbVar8;
        } while (pbVar10 != pbVar8);
      }
      else {
        puVar13 = (uint *)((uint)puVar9 & 0xfffffffc);
        pbVar10 = param_3;
        pbVar8 = pbVar3;
        do {
          pbVar5 = pbVar10;
          *(undefined4 *)pbVar8 = *(undefined4 *)pbVar5;
          pbVar10 = pbVar5 + 4;
          pbVar8 = pbVar8 + 4;
        } while (pbVar5 + 4 != param_3 + (int)puVar13);
        pbVar10 = pbVar3 + (int)puVar13;
        if (puVar13 != puVar9) {
          pbVar3[((uint)puVar9 >> 2) * 4] = param_3[((uint)puVar9 >> 2) * 4];
          if ((param_4 == pbVar5 + 5) || (pbVar10[1] = pbVar5[5], param_4 == pbVar5 + 6)) {
            pbVar10 = (byte *)((int)puVar9 + (int)pbVar3);
          }
          else {
            pbVar10[2] = pbVar5[6];
            pbVar10 = (byte *)((int)puVar9 + (int)pbVar3);
          }
        }
      }
    }
    *pbVar10 = 0;
    return param_1;
  }
  uVar14 = heapcheck();
  iVar7 = (int)((ulonglong)uVar14 >> 0x20);
  puVar13 = (uint *)uVar14;
  if ((int)((uint)*(byte *)(iVar7 + 0xc) << 0x1f) < 0) {
    uVar4 = *(uint *)(iVar7 + 0x10);
    uVar11 = *(undefined4 *)(iVar7 + 0x14);
    if (uVar4 < 0xb) {
      puVar1 = (undefined1 *)((int)puVar13 + 1);
      *(char *)puVar13 = (char)(uVar4 << 1);
    }
    else {
      if (0xffffffef < uVar4) {
        puVar2 = (uint *)heapcheck();
        if (-1 < (int)((uint)(byte)*puVar9 << 0x1f)) {
          uVar4 = puVar9[1];
          uVar6 = puVar9[2];
          *puVar2 = *puVar9;
          puVar2[1] = uVar4;
          puVar2[2] = uVar6;
          return puVar2;
        }
        uVar6 = puVar9[1];
        uVar12 = puVar9[2];
        puStack_50 = puVar13;
        uStack_4c = uVar4;
        if (uVar6 < 0xb) {
          puVar1 = (undefined1 *)((int)puVar2 + 1);
          *(char *)puVar2 = (char)(uVar6 << 1);
        }
        else {
          if (0xffffffef < uVar6) {
            uVar11 = 0xc14fbef;
            puVar13 = (uint *)heapcheck();
            iVar7 = (uRam200f6f58 & 0xff) << 0x1f;
            if (iVar7 < 0) {
              puVar13 = (uint *)FUN_0c688864(uRam200f6f60,uRam200f6f58 & 0xfffffffe,iVar7,
                                             uRam200f6f58 & 0xff,puVar9,puVar2,&puStack_50,uVar11);
            }
            if ((int)(uRam200f6f4c << 0x1f) < 0) {
              puVar9 = (uint *)FUN_0c688864(uRam200f6f54,uRam200f6f4c & 0xfffffffe);
              return puVar9;
            }
            return puVar13;
          }
          uVar4 = uVar6 + 0x10 & 0xfffffff0;
          puVar1 = (undefined1 *)FUN_0c689664(uVar4);
          *puVar2 = uVar4 | 1;
          puVar2[1] = uVar6;
          puVar2[2] = (uint)puVar1;
        }
        func_0x0c4c7d80(puVar1,uVar12,uVar6 + 1);
        return puVar2;
      }
      uVar6 = uVar4 + 0x10 & 0xfffffff0;
      puVar1 = (undefined1 *)FUN_0c689664(uVar6);
      *puVar13 = uVar6 | 1;
      puVar13[1] = uVar4;
      puVar13[2] = (uint)puVar1;
    }
    func_0x0c4c7d80(puVar1,uVar11,uVar4 + 1);
    return puVar13;
  }
  uVar4 = *(uint *)(iVar7 + 0x10);
  uVar6 = *(uint *)(iVar7 + 0x14);
  *puVar13 = *(uint *)(iVar7 + 0xc);
  puVar13[1] = uVar4;
  puVar13[2] = uVar6;
  return puVar13;
}


