// FUN_0c28865c @ 0xc28865c  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c28865c(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined8 uVar8;
  byte *apbStack_1c [2];
  
  apbStack_1c[0] = (byte *)*param_1;
  if (param_2 <= apbStack_1c[0]) {
    iVar3 = 0;
LAB_0c2886d0:
    *param_1 = apbStack_1c[0];
    return iVar3;
  }
  iVar7 = 0;
LAB_0c288672:
  bVar1 = *apbStack_1c[0];
  while (bVar1 != 0x3c) {
    if (0x3c < bVar1) {
      if (bVar1 == 0x7b) {
        iVar7 = iVar7 + 1;
        goto joined_r0x0c288762;
      }
      if (bVar1 != 0x7d) goto joined_r0x0c288762;
      iVar7 = iVar7 + -1;
      if (iVar7 == 0) {
        apbStack_1c[0] = apbStack_1c[0] + 1;
        iVar3 = 0;
      }
      else {
        apbStack_1c[0] = apbStack_1c[0] + 1;
        if (apbStack_1c[0] < param_2) goto LAB_0c288672;
        iVar3 = 3;
      }
      goto LAB_0c2886d0;
    }
    if (bVar1 == 0x25) {
      pbVar5 = apbStack_1c[0];
      if (param_2 <= apbStack_1c[0]) goto joined_r0x0c288762;
      goto LAB_0c288738;
    }
    if (bVar1 != 0x28) goto joined_r0x0c288762;
    uVar8 = FUN_0c284c9c(apbStack_1c);
    param_2 = (byte *)((ulonglong)uVar8 >> 0x20);
    iVar3 = (int)uVar8;
    apbStack_1c[0] = apbStack_1c[0] + 1;
    if ((param_2 <= apbStack_1c[0]) || (iVar3 != 0)) goto LAB_0c2886ca;
    bVar1 = *apbStack_1c[0];
  }
joined_r0x0c28869e:
  do {
    pbVar5 = apbStack_1c[0];
    apbStack_1c[0] = pbVar5 + 1;
    if (param_2 <= apbStack_1c[0]) goto LAB_0c288702;
    uVar2 = (uint)*apbStack_1c[0];
    uVar4 = uVar2 - 9 & 0xff;
    if (uVar4 < 0x18) {
      if ((int)((0x80001bU >> uVar4) << 0x1f) < 0) goto joined_r0x0c28869e;
    }
    else {
      if (uVar2 == 0) goto joined_r0x0c28869e;
      if (uVar2 == 0x25) {
        if (apbStack_1c[0] < param_2) {
          do {
            pbVar5 = apbStack_1c[0] + 1;
            if ((*apbStack_1c[0] == 0xd) || (*apbStack_1c[0] == 10)) break;
            apbStack_1c[0] = pbVar5;
          } while (param_2 != pbVar5);
        }
        goto joined_r0x0c28869e;
      }
      if (uVar2 - 0x30 < 10) goto joined_r0x0c28869e;
    }
  } while ((uVar2 & 0xffffffdf) - 0x41 < 6);
  if ((param_2 <= apbStack_1c[0]) || (uVar2 == 0x3e)) {
LAB_0c288702:
    apbStack_1c[0] = pbVar5 + 3;
    goto joined_r0x0c288762;
  }
  iVar3 = 3;
  apbStack_1c[0] = pbVar5 + 2;
  goto LAB_0c2886ca;
  while (pbVar5 = pbVar6, apbStack_1c[0] = param_2, param_2 != pbVar6) {
LAB_0c288738:
    pbVar6 = pbVar5 + 1;
    apbStack_1c[0] = pbVar5;
    if ((*pbVar5 == 0xd) || (*pbVar5 == 10)) break;
  }
joined_r0x0c288762:
  apbStack_1c[0] = apbStack_1c[0] + 1;
joined_r0x0c288762:
  if (param_2 <= apbStack_1c[0]) {
    iVar3 = 0;
LAB_0c2886ca:
    if (iVar7 != 0) {
      iVar3 = 3;
    }
    goto LAB_0c2886d0;
  }
  goto LAB_0c288672;
}


