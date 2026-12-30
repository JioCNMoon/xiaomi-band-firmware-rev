// FUN_0c73d3f0 @ 0xc73d3f0  (thumb)

void FUN_0c73d3f0(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  ushort uVar5;
  char cVar6;
  undefined4 *unaff_r4;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if (*(char *)((int)unaff_r4 + 0x17) == '\0') {
    iVar2 = FUN_0c73afac();
    if ((iVar2 == 0) || (iVar2 = *(int *)(iVar2 + 4), iVar2 == 0)) goto LAB_0c73d456;
  }
  else {
    iVar2 = FUN_0c736144();
    iVar4 = FUN_0c73b12c();
    if ((iVar4 == 0) && (iVar4 = FUN_0c73afac(), iVar4 != 0)) {
      iVar2 = *(int *)(iVar4 + 4);
    }
    uVar1 = *(ushort *)(iVar2 + 0x24);
    uVar5 = uVar1 | 0x1400;
    *(ushort *)(iVar2 + 0x24) = uVar5;
    cVar6 = *(char *)((int)unaff_r4 + 0x16);
    if (cVar6 == '\a') {
      *(ushort *)(iVar2 + 0x24) = uVar1 | 0x1410;
      cVar6 = *(char *)((int)unaff_r4 + 0x16);
    }
    else {
      if (cVar6 == '\b') {
        uVar5 = uVar1 | 0x1410;
      }
      else if (cVar6 != '\x05') goto LAB_0c73d490;
      *(ushort *)(iVar2 + 0x24) = uVar5 | 8;
      cVar6 = *(char *)((int)unaff_r4 + 0x16);
    }
LAB_0c73d490:
    *(char *)(iVar2 + 0x36) = cVar6;
    uVar7 = *(undefined4 *)((int)unaff_r4 + 10);
    uVar8 = *(undefined4 *)((int)unaff_r4 + 0xe);
    uVar9 = *(undefined4 *)((int)unaff_r4 + 0x12);
    *(undefined4 *)(iVar2 + 0x26) = *(undefined4 *)((int)unaff_r4 + 6);
    *(undefined4 *)(iVar2 + 0x2a) = uVar7;
    *(undefined4 *)(iVar2 + 0x2e) = uVar8;
    *(undefined4 *)(iVar2 + 0x32) = uVar9;
  }
  if ((int)((uint)*(ushort *)(iVar2 + 0x50) << 0x19) < 0) {
    *(ushort *)(iVar2 + 0x50) = *(ushort *)(iVar2 + 0x50) & 0xffbf;
    if (*(char *)((int)unaff_r4 + 0x17) == '\0') {
      puVar3 = (undefined4 *)ctrl_data_init(6);
      *puVar3 = *unaff_r4;
      *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(unaff_r4 + 1);
      FUN_0c72db64(puVar3,0,0x30a7c40c);
      FUN_0c72dba8();
    }
    else {
      puVar3 = (undefined4 *)ctrl_data_init(0x16);
      *puVar3 = *unaff_r4;
      *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(unaff_r4 + 1);
      uVar9 = *(undefined4 *)((int)unaff_r4 + 10);
      uVar8 = *(undefined4 *)((int)unaff_r4 + 0xe);
      uVar7 = *(undefined4 *)((int)unaff_r4 + 0x12);
      *(undefined4 *)((int)puVar3 + 6) = *(undefined4 *)((int)unaff_r4 + 6);
      *(undefined4 *)((int)puVar3 + 10) = uVar9;
      *(undefined4 *)((int)puVar3 + 0xe) = uVar8;
      *(undefined4 *)((int)puVar3 + 0x12) = uVar7;
      FUN_0c72db64(puVar3,0,0x309c040b);
      FUN_0c72dba8();
    }
  }
LAB_0c73d456:
  status_init();
  return;
}


