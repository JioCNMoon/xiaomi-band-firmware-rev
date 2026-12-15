// FUN_0c2e5af4 @ 0xc2e5af4  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c2e5af4(undefined4 *param_1,byte *param_2)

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
LAB_0c2e5b68:
    *param_1 = apbStack_1c[0];
    return iVar3;
  }
  iVar7 = 0;
LAB_0c2e5b0a:
  bVar1 = *apbStack_1c[0];
  while (bVar1 != 0x3c) {
    if (0x3c < bVar1) {
      if (bVar1 == 0x7b) {
        iVar7 = iVar7 + 1;
        goto joined_r0x0c2e5bfa;
      }
      if (bVar1 != 0x7d) goto joined_r0x0c2e5bfa;
      iVar7 = iVar7 + -1;
      if (iVar7 == 0) {
        apbStack_1c[0] = apbStack_1c[0] + 1;
        iVar3 = 0;
      }
      else {
        apbStack_1c[0] = apbStack_1c[0] + 1;
        if (apbStack_1c[0] < param_2) goto LAB_0c2e5b0a;
        iVar3 = 3;
      }
      goto LAB_0c2e5b68;
    }
    if (bVar1 == 0x25) {
      pbVar5 = apbStack_1c[0];
      if (param_2 <= apbStack_1c[0]) goto joined_r0x0c2e5bfa;
      goto LAB_0c2e5bd0;
    }
    if (bVar1 != 0x28) goto joined_r0x0c2e5bfa;
    uVar8 = FUN_0c2e2108(apbStack_1c);
    param_2 = (byte *)((ulonglong)uVar8 >> 0x20);
    iVar3 = (int)uVar8;
    apbStack_1c[0] = apbStack_1c[0] + 1;
    if ((param_2 <= apbStack_1c[0]) || (iVar3 != 0)) goto LAB_0c2e5b62;
    bVar1 = *apbStack_1c[0];
  }
joined_r0x0c2e5b36:
  do {
    pbVar5 = apbStack_1c[0];
    apbStack_1c[0] = pbVar5 + 1;
    if (param_2 <= apbStack_1c[0]) goto LAB_0c2e5b9a;
    uVar2 = (uint)*apbStack_1c[0];
    uVar4 = uVar2 - 9 & 0xff;
    if (uVar4 < 0x18) {
      if ((int)((0x80001bU >> uVar4) << 0x1f) < 0) goto joined_r0x0c2e5b36;
    }
    else {
      if (uVar2 == 0) goto joined_r0x0c2e5b36;
      if (uVar2 == 0x25) {
        if (apbStack_1c[0] < param_2) {
          do {
            pbVar5 = apbStack_1c[0] + 1;
            if ((*apbStack_1c[0] == 0xd) || (*apbStack_1c[0] == 10)) break;
            apbStack_1c[0] = pbVar5;
          } while (param_2 != pbVar5);
        }
        goto joined_r0x0c2e5b36;
      }
      if (uVar2 - 0x30 < 10) goto joined_r0x0c2e5b36;
    }
  } while ((uVar2 & 0xffffffdf) - 0x41 < 6);
  if ((param_2 <= apbStack_1c[0]) || (uVar2 == 0x3e)) {
LAB_0c2e5b9a:
    apbStack_1c[0] = pbVar5 + 3;
    goto joined_r0x0c2e5bfa;
  }
  iVar3 = 3;
  apbStack_1c[0] = pbVar5 + 2;
  goto LAB_0c2e5b62;
  while (pbVar5 = pbVar6, apbStack_1c[0] = param_2, param_2 != pbVar6) {
LAB_0c2e5bd0:
    pbVar6 = pbVar5 + 1;
    apbStack_1c[0] = pbVar5;
    if ((*pbVar5 == 0xd) || (*pbVar5 == 10)) break;
  }
joined_r0x0c2e5bfa:
  apbStack_1c[0] = apbStack_1c[0] + 1;
joined_r0x0c2e5bfa:
  if (param_2 <= apbStack_1c[0]) {
    iVar3 = 0;
LAB_0c2e5b62:
    if (iVar7 != 0) {
      iVar3 = 3;
    }
    goto LAB_0c2e5b68;
  }
  goto LAB_0c2e5b0a;
}


