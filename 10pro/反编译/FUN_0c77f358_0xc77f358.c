// FUN_0c77f358 @ 0xc77f358  (thumb)

void FUN_0c77f358(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  ushort uVar7;
  byte bVar8;
  undefined4 uVar9;
  
  if (*(byte *)((int)param_3 + 6) - 1 < 0x1e) {
    iVar4 = creat_page_main(param_3);
    if (iVar4 == 0) {
      iVar4 = ctrl_data_init(0x44);
      func_0x0c4c8980(iVar4,0,0x44);
      *(undefined4 *)(iVar4 + 0x10) = *param_3;
      uVar3 = *(undefined2 *)(param_3 + 1);
      *(undefined2 *)(iVar4 + 2) = 3;
      *(undefined2 *)(iVar4 + 0x14) = uVar3;
      *(undefined **)(iVar4 + 0xc) = &UNK_0c840aa9;
      *(undefined1 *)(iVar4 + 0x17) = 2;
      FUN_0c7801a0(iVar4 + 0x18);
      FUN_0c745b0c(iVar4);
      uVar9 = *puRam2013c48c;
      iVar4 = FUN_0c72ac14(0x1c);
      FUN_0c72ac34(uVar9,iVar4);
      *(undefined4 *)(iVar4 + 0x16) = *param_3;
      bVar8 = *(byte *)(iVar4 + 0x15) | 1;
      *(undefined2 *)(iVar4 + 0x1a) = *(undefined2 *)(param_3 + 1);
      *(byte *)(iVar4 + 0x15) = bVar8;
    }
    else {
      bVar8 = *(byte *)(iVar4 + 0x15);
    }
    *(byte *)((int)param_3 + 6) = bVar8 & 1 ^ 1 | (byte)((*(byte *)((int)param_3 + 6) & 0x7f) << 1);
    iVar5 = FUN_0c780288(iVar4);
    if (iVar5 != 0) {
      FUN_0c780958(param_3[3],param_3,*(undefined1 *)((int)param_3 + 6),
                   *(undefined2 *)(iVar4 + 0x10),0xd);
      status_init(param_3);
      return;
    }
    bVar8 = *(byte *)((int)param_3 + 7);
    uVar3 = *(undefined2 *)((int)param_3 + 10);
    cVar2 = *(char *)(param_3 + 2);
    uVar1 = *(undefined1 *)((int)param_3 + 6);
    uVar9 = param_3[3];
    puVar6 = (undefined4 *)FUN_0c72ac14(0x14);
    FUN_0c72ac34(iVar4,puVar6);
    *(undefined1 *)((int)puVar6 + 0xe) = uVar1;
    *(ushort *)(puVar6 + 1) = (ushort)bVar8;
    uVar7 = *(ushort *)((int)puVar6 + 10);
    if (cVar2 != '\0') {
      uVar7 = uVar7 | 0x80;
    }
    *(undefined2 *)((int)puVar6 + 6) = 7;
    *(undefined1 *)(puVar6 + 4) = 1;
    *(ushort *)((int)puVar6 + 10) = uVar7 | 1;
    *(undefined1 *)((int)puVar6 + 0xf) = 0;
    *puVar6 = uVar9;
    *(undefined2 *)(puVar6 + 3) = uVar3;
    FUN_0c7808f4(iVar4,puVar6,1,0);
    if (*(char *)(iVar4 + 0x14) == '\x03') {
      if (*(char *)((int)puVar6 + 0xf) == '\0') {
        FUN_0c780414(iVar4,puVar6,0x82,0xf);
        FUN_0c780088(iVar4,0x80ef,*(undefined1 *)((int)puVar6 + 0xe));
        *(undefined1 *)((int)puVar6 + 0xf) = 2;
      }
    }
    else if (*(char *)(iVar4 + 0x14) == '\x02') {
      FUN_0c780334(iVar4,0x3f,0);
      *(undefined1 *)(iVar4 + 0x14) = 1;
      *(byte *)(iVar4 + 0x15) = *(byte *)(iVar4 + 0x15) | 2;
    }
  }
  else {
    FUN_0c780958(param_3[3],param_3,(*(byte *)((int)param_3 + 6) & 0x7f) << 1,0,0xe);
  }
  status_init(param_3);
  return;
}


