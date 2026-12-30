// FUN_0c73d3dc @ 0xc73d3dc  (thumb)

void FUN_0c73d3dc(int param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  ushort uVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  if ((param_1 == 0) || (iVar2 = FUN_0c7358a4(0), iVar2 == 0)) goto LAB_0c73d456;
  if (*(char *)((int)param_3 + 0x17) == '\0') {
    iVar3 = FUN_0c73afac(iVar2,param_3,0,1);
    if ((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 4), iVar3 == 0)) goto LAB_0c73d456;
  }
  else {
    iVar3 = FUN_0c736144(param_3,0,0x42);
    iVar5 = FUN_0c73b12c(iVar2,iVar3,1);
    if ((iVar5 == 0) && (iVar5 = FUN_0c73afac(iVar2,param_3,0,1), iVar5 != 0)) {
      iVar3 = *(int *)(iVar5 + 4);
    }
    uVar1 = *(ushort *)(iVar3 + 0x24);
    uVar6 = uVar1 | 0x1400;
    *(ushort *)(iVar3 + 0x24) = uVar6;
    cVar7 = *(char *)((int)param_3 + 0x16);
    if (cVar7 == '\a') {
      *(ushort *)(iVar3 + 0x24) = uVar1 | 0x1410;
      cVar7 = *(char *)((int)param_3 + 0x16);
    }
    else {
      if (cVar7 == '\b') {
        uVar6 = uVar1 | 0x1410;
      }
      else if (cVar7 != '\x05') goto LAB_0c73d490;
      *(ushort *)(iVar3 + 0x24) = uVar6 | 8;
      cVar7 = *(char *)((int)param_3 + 0x16);
    }
LAB_0c73d490:
    *(char *)(iVar3 + 0x36) = cVar7;
    uVar8 = *(undefined4 *)((int)param_3 + 10);
    uVar9 = *(undefined4 *)((int)param_3 + 0xe);
    uVar10 = *(undefined4 *)((int)param_3 + 0x12);
    *(undefined4 *)(iVar3 + 0x26) = *(undefined4 *)((int)param_3 + 6);
    *(undefined4 *)(iVar3 + 0x2a) = uVar8;
    *(undefined4 *)(iVar3 + 0x2e) = uVar9;
    *(undefined4 *)(iVar3 + 0x32) = uVar10;
  }
  if ((int)((uint)*(ushort *)(iVar3 + 0x50) << 0x19) < 0) {
    *(ushort *)(iVar3 + 0x50) = *(ushort *)(iVar3 + 0x50) & 0xffbf;
    if (*(char *)((int)param_3 + 0x17) == '\0') {
      puVar4 = (undefined4 *)ctrl_data_init(6);
      *puVar4 = *param_3;
      *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(param_3 + 1);
      uVar8 = FUN_0c72db64(puVar4,0,0x30a7c40c);
      FUN_0c72dba8(iVar2,uVar8);
    }
    else {
      puVar4 = (undefined4 *)ctrl_data_init(0x16);
      *puVar4 = *param_3;
      *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(param_3 + 1);
      uVar10 = *(undefined4 *)((int)param_3 + 10);
      uVar9 = *(undefined4 *)((int)param_3 + 0xe);
      uVar8 = *(undefined4 *)((int)param_3 + 0x12);
      *(undefined4 *)((int)puVar4 + 6) = *(undefined4 *)((int)param_3 + 6);
      *(undefined4 *)((int)puVar4 + 10) = uVar10;
      *(undefined4 *)((int)puVar4 + 0xe) = uVar9;
      *(undefined4 *)((int)puVar4 + 0x12) = uVar8;
      uVar8 = FUN_0c72db64(puVar4,0,0x309c040b);
      FUN_0c72dba8(iVar2,uVar8);
    }
  }
LAB_0c73d456:
  status_init(param_3);
  return;
}


