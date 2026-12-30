// FUN_0c336e90 @ 0xc336e90  (thumb)

void FUN_0c336e90(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  bool bVar7;
  
  iVar5 = *(int *)(param_1 + 8);
  uVar4 = *(uint *)(iVar5 + 0x20);
  puVar6 = *(uint **)(iVar5 + 4);
  if ((int)(uVar4 << 0x18) < 0) {
    *(uint *)(iVar5 + 0x20) = uVar4 | 0x210;
    FUN_0c336e04();
    return;
  }
  *(uint *)(iVar5 + 0x20) = uVar4 | 0x400;
  bVar7 = (int)((uint)(*(byte *)((int)puVar6 + 0x13) & *(byte *)((int)puVar6 + 0x1a)) << 0x1f) < 0;
  if (bVar7) {
    uVar4 = uVar4 | 0x600;
  }
  if (bVar7) {
    *(uint *)(iVar5 + 0x20) = uVar4;
  }
  uVar4 = (uint)(*(byte *)((int)puVar6 + 0x13) & *(byte *)((int)puVar6 + 0x1a)) << 0x1b;
  bVar7 = (int)uVar4 < 0;
  if (bVar7) {
    uVar4 = *(uint *)(iVar5 + 0x20) | 0x20;
  }
  if (bVar7) {
    *(uint *)(iVar5 + 0x20) = uVar4;
  }
  if ((int)((uint)(*(byte *)((int)puVar6 + 0x13) & *(byte *)((int)puVar6 + 0x1a)) << 0x1c) < 0) {
    *(uint *)(iVar5 + 0x20) = *(uint *)(iVar5 + 0x20) | 0x10;
    *(undefined1 *)(iVar5 + 0x26) = 0xc;
    iVar2 = *(int *)(*(int *)(iVar5 + 0xc) + 0x18);
    if (iVar2 == 0) {
      func_0x0c4349f0((undefined1 *)((int)puVar6 + 0x72),*piRam200d5350 + 0x28,0x10);
      func_0x0c4349f0((undefined1 *)((int)puVar6 + 0x82),*piRam200d5350 + 0x38,0x40);
    }
    else {
      func_0x0c4349f0((undefined1 *)((int)puVar6 + 0x72),iVar2,0x10);
      func_0x0c4349f0((undefined1 *)((int)puVar6 + 0x82),
                      *(int *)(*(int *)(iVar5 + 0xc) + 0x18) + 0x20,0x40);
      func_0x0c4349f0(puVar6,*(int *)(*(int *)(iVar5 + 0xc) + 0x18) + 0x60,0x10);
      FUN_0c070790(*(undefined4 *)(*(int *)(iVar5 + 0xc) + 0x18));
      *(undefined4 *)(*(int *)(iVar5 + 0xc) + 0x18) = 0;
    }
    if (*(int *)(iVar5 + 0x20) << 0x19 < 0) {
      FUN_0c331b20(iVar5,*(undefined4 *)(iVar5 + 4));
    }
  }
  else if (-1 < (int)(*(uint *)(iVar5 + 0x20) << 0x19)) {
    *(undefined1 *)(iVar5 + 0x26) = 3;
  }
  *(uint *)(iVar5 + 0x20) = *(uint *)(iVar5 + 0x20) | 8;
  uVar4 = FUN_0c330e2e(puVar6 + 4,(undefined1 *)((int)puVar6 + 0x17));
  *(char *)(puVar6 + 0x18) = (char)uVar4;
  if (uVar4 != 0x82) {
    if (uVar4 < 0x83) {
      if (uVar4 < 2) {
        *(uint *)(iVar5 + 0x20) = *(uint *)(iVar5 + 0x20) & 0xfffffff7;
      }
      else if (uVar4 != 0x81) {
        return;
      }
      if (-1 < (int)(*(uint *)(iVar5 + 0x20) << 0x1b)) {
        *(uint *)(iVar5 + 0x20) = *(uint *)(iVar5 + 0x20) | 0x8000;
        iVar2 = FUN_0c33191e(iVar5);
        uVar3 = 6;
        iVar5 = *piRam200d5350;
        goto LAB_0c336f76;
      }
      goto LAB_0c336fca;
    }
    if (uVar4 != 0x83) {
      return;
    }
    if ((*(uint *)(iVar5 + 0x20) & 0x10) != 0) goto LAB_0c336fca;
    iVar2 = FUN_0c33191e(iVar5);
    iVar5 = *piRam200d5350;
    uVar3 = 0;
    goto LAB_0c336f76;
  }
  iVar2 = FUN_0c33191e(iVar5);
  cVar1 = (char)puVar6[6];
  if ((cVar1 == '\x02') || (cVar1 == '\x04')) {
    if (*(char *)((int)puVar6 + 0x11) != '\x02') {
      uVar4 = 0;
      goto LAB_0c33701a;
    }
    if (cVar1 != '\x02') goto LAB_0c337018;
  }
  else {
LAB_0c337018:
    uVar4 = 1;
LAB_0c33701a:
    if (((*(uint *)(iVar5 + 0x20) ^ 0x40) << 0x19) >> 0x1f == uVar4) {
      FUN_0c30eb8c(puVar6,3);
      if (999999 < *puVar6) {
        uVar4 = *puVar6 % 1000000;
        *(undefined1 *)((int)puVar6 + 3) = 0;
        *(char *)((int)puVar6 + 2) = (char)(uVar4 >> 0x10);
        *(char *)((int)puVar6 + 1) = (char)(uVar4 >> 8);
        *(char *)puVar6 = (char)uVar4;
      }
      FUN_0c330f58(iVar2 + 8,puVar6);
      FUN_0c330e1e(*(undefined4 *)(*piRam200d5350 + 0x18),1,iVar2);
LAB_0c336fca:
      FUN_0c334a44(iVar5);
      return;
    }
  }
  uVar3 = 2;
  iVar5 = *piRam200d5350;
LAB_0c336f76:
  FUN_0c330e1e(*(undefined4 *)(iVar5 + 0x18),uVar3,iVar2);
  return;
}


