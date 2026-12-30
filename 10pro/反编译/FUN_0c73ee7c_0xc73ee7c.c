// FUN_0c73ee7c @ 0xc73ee7c  (thumb)

undefined4 * FUN_0c73ee7c(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  
  uVar8 = *param_1;
  uVar6 = param_1[1];
  puVar2 = (undefined4 *)ctrl_data_init(0x14);
  puVar2[2] = uVar8;
  puVar2[3] = uVar6;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[4] = 0;
  uVar7 = (uint)*(byte *)((int)param_1 + 0x11);
  if (0x3f < uVar7) {
    puVar4 = (undefined1 *)ctrl_data_init(9);
    *puVar4 = 1;
    if ((int)(uVar7 << 0x18) < 0) {
      puVar4[1] = 1;
      *(undefined4 *)(puVar4 + 2) = *(undefined4 *)((int)param_1 + 0x12);
      *(undefined2 *)(puVar4 + 6) = *(undefined2 *)((int)param_1 + 0x16);
      iVar5 = FUN_0c72db64(0,0,0x8914c05);
      FUN_0c72ac34(puVar2,iVar5);
      uVar6 = EndCharMetrics(puVar4);
      *(undefined4 *)(iVar5 + 4) = uVar6;
      if ((int)(uVar7 << 0x19) < 0) goto LAB_0c73ef74;
    }
    else {
LAB_0c73ef74:
      puVar4[1] = 2;
      *(undefined4 *)(puVar4 + 2) = *(undefined4 *)((int)param_1 + 0x12);
      *(undefined2 *)(puVar4 + 6) = *(undefined2 *)((int)param_1 + 0x16);
      iVar5 = FUN_0c72db64(0,0,0x8914c05);
      FUN_0c72ac34(puVar2,iVar5);
      uVar6 = EndCharMetrics(puVar4);
      *(undefined4 *)(iVar5 + 4) = uVar6;
    }
    status_init(puVar4);
  }
  switch(uVar7 & 0xf) {
  case 0:
    puVar3 = (undefined4 *)ctrl_data_init(10);
    uVar6 = param_1[2];
    puVar3[1] = param_1[3];
    *puVar3 = uVar6;
    uVar6 = 0x89b8403;
    *(undefined2 *)(puVar3 + 2) = *(undefined2 *)(param_1 + 4);
    break;
  case 1:
    uVar6 = 0x8820404;
    goto code_r0x0c73eec0;
  case 2:
    puVar3 = (undefined4 *)ctrl_data_init(5);
    uVar1 = *(undefined1 *)((int)param_1 + 0xe);
    *(undefined2 *)puVar3 = *(undefined2 *)(param_1 + 3);
    *(undefined1 *)((int)puVar3 + 2) = uVar1;
    *(undefined1 *)((int)puVar3 + 3) = *(undefined1 *)((int)param_1 + 0xf);
    *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(param_1 + 4);
    uVar6 = FUN_0c72db64(0,0,0x8820404);
    FUN_0c72ac34(puVar2,uVar6);
    uVar6 = 0x801b0401;
    break;
  case 3:
    uVar6 = 0x8820402;
code_r0x0c73eec0:
    uVar6 = FUN_0c72db64(0,0,uVar6);
    FUN_0c72ac34(puVar2,uVar6);
  default:
    goto LAB_0c73eece;
  }
  iVar5 = FUN_0c72db64(0,0,uVar6);
  FUN_0c72ac34(puVar2,iVar5);
  *(undefined4 **)(iVar5 + 4) = puVar3;
LAB_0c73eece:
  status_init(param_1);
  FUN_0c72b988(uRam2013bdb4,&UNK_0c7edd51,&UNK_0c7edd51,puVar2,1);
  return puVar2;
}


