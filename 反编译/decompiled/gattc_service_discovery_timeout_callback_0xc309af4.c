/* gattc_service_discovery_timeout_callback @ 0xc309af4 */

void gattc_service_discovery_timeout_callback(undefined1 *param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint *unaff_r4;
  uint *puVar8;
  int unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  *(undefined4 *)((int)param_1 * 2) = param_2;
  if (unaff_r6 != unaff_r9) {
    iVar2 = func_0x0c4c8e04(param_1);
    param_1 = (undefined1 *)(iVar2 + unaff_r5);
  }
  *param_1 = 0;
  uVar4 = *unaff_r7;
  *unaff_r4 = 0;
  unaff_r4[1] = 0;
  unaff_r4[2] = 0;
  if ((int)((uint)(byte)uVar4 << 0x1f) < 0) {
    pbVar3 = (byte *)unaff_r7[2];
    if (unaff_r7[1] == 0) goto code_r0x0c309aca;
  }
  else {
    if ((byte)((byte)uVar4 >> 1) == 0) {
      return;
    }
    pbVar3 = (byte *)((int)unaff_r7 + 1);
  }
  puVar8 = unaff_r7 + 3;
  func_0x0c15cc98(puVar8,pbVar3);
  if ((int)((uint)(byte)*unaff_r4 << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r4[2],*unaff_r4 & 0xfffffffe);
  }
  uVar4 = unaff_r7[4];
  uVar6 = unaff_r7[5];
  *unaff_r4 = *puVar8;
  unaff_r4[1] = uVar4;
  unaff_r4[2] = uVar6;
  uVar6 = (uint)(byte)*unaff_r7;
  if (-1 < (int)((uint)(byte)*unaff_r4 << 0x1f)) {
    uVar4 = (uint)(byte)((byte)*unaff_r4 >> 1);
  }
  if (uVar4 == 0) {
    if ((int)(uVar6 << 0x1f) < 0) {
      uVar4 = unaff_r7[1];
      pbVar3 = (byte *)unaff_r7[2];
      if (2 < uVar4) goto code_r0x0c309aca;
      piVar5 = *(int **)(unaff_r8 + 8);
    }
    else {
      uVar4 = (uint)(byte)((byte)*unaff_r7 >> 1);
      if (5 < uVar6) {
        return;
      }
      piVar5 = *(int **)(unaff_r8 + 8);
      pbVar3 = (byte *)((int)unaff_r7 + 1);
    }
    (**(code **)(*piVar5 + 0x10))(puVar8,piVar5,pbVar3,pbVar3 + uVar4);
    if ((int)((uint)(byte)*unaff_r4 << 0x1f) < 0) {
      func_0x0c6888b8(unaff_r4[2],*unaff_r4 & 0xfffffffe);
    }
    uVar4 = unaff_r7[4];
    puVar7 = (undefined1 *)unaff_r7[5];
    *unaff_r4 = *puVar8;
    unaff_r4[1] = uVar4;
    unaff_r4[2] = (uint)puVar7;
    bVar1 = (byte)*unaff_r4;
    if ((bVar1 & 1) == 0) {
      if ((bVar1 >> 1 == 1) || (bVar1 >> 1 == 0xc)) goto code_r0x0c309b1e;
      uVar6 = (uint)(byte)*unaff_r7;
      *(ushort *)unaff_r4 = bVar1 & 1;
    }
    else if ((uVar4 == 1) || (uVar4 == 0xc)) {
code_r0x0c309b1e:
      func_0x0c15db4c();
      uVar6 = (uint)(byte)*unaff_r7;
    }
    else {
      *puVar7 = 0;
      uVar6 = (uint)(byte)*unaff_r7;
      unaff_r4[1] = 0;
    }
  }
  if (-1 < (int)(uVar6 << 0x1f)) {
    return;
  }
  pbVar3 = (byte *)unaff_r7[2];
code_r0x0c309aca:
  func_0x0c6888b8(pbVar3,*unaff_r7 & 0xfffffffe);
  return;
}

