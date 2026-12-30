// FUN_0c478ef0 @ 0xc478ef0  (thumb)

void FUN_0c478ef0(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined2 uStack_2a;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  uStack_24 = uRam2c79bc50;
  uStack_20 = uRam2c79bc54;
  uStack_1c = uRam2c79bc58;
  uStack_1a = uRam2c79bc5a;
  switch(param_1) {
  case 1:
    iVar7 = 0;
    iVar9 = 0;
    iVar8 = param_1;
    break;
  case 2:
    iVar9 = 1;
    iVar7 = param_1;
    iVar8 = 1;
    break;
  case 3:
    iVar7 = 4;
    iVar8 = 2;
    iVar9 = param_1;
    break;
  case 4:
    iVar7 = 5;
    iVar8 = 1;
    iVar9 = 0;
    break;
  case 5:
    iVar7 = 6;
    iVar8 = 1;
    iVar9 = 0;
    break;
  case 6:
  case 0x16:
    iVar7 = 7;
    iVar8 = 1;
    iVar9 = 0;
    break;
  case 7:
    iVar7 = 10;
    iVar8 = 1;
    iVar9 = 0;
    break;
  default:
    uVar5 = 0x3f2;
    goto code_r0x0c478f8a;
  case 0x11:
    iVar7 = 1;
    iVar8 = 1;
    iVar9 = 0;
    break;
  case 0x12:
    iVar7 = 3;
    iVar8 = 1;
    iVar9 = 1;
    break;
  case 0x14:
    iVar7 = 8;
    iVar8 = 1;
    iVar9 = 0;
    break;
  case 0x15:
    iVar7 = 9;
    iVar8 = 1;
    iVar9 = 0;
  }
  puVar2 = (undefined1 *)FUN_0c04b8a4(0x104);
  if (puVar2 == (undefined1 *)0x0) {
    uVar5 = 0x3fa;
code_r0x0c478f8a:
    FUN_0c460ac4(1,1,0x2c5dbb99,0x2c79ec1b,uVar5);
  }
  else {
    iVar6 = 0;
    puVar2[2] = *(undefined1 *)((int)&uStack_24 + iVar7);
    puVar2[3] = 7;
    puVar4 = (undefined1 *)(iVar7 * 0x15 + 0x2c79ef8d);
    *puVar2 = 0;
    puVar3 = puVar2;
    do {
      uVar1 = *puVar4;
      puVar3[6] = 0x28;
      puVar3[4] = uVar1;
      puVar3[5] = 0;
      puVar3 = puVar3 + 8;
      iVar7 = iVar6 * 8;
      iVar6 = iVar6 + 1;
      *(uint *)(puVar2 + iVar7 + 8) = (uint)(byte)puVar4[2] | (uint)(byte)puVar4[1] << 0x10;
      puVar4 = puVar4 + 3;
    } while (iVar6 != 7);
    bind_new_phone_stage_1(0x63e,2,puVar2,0x104);
    FUN_0c04b8ae(puVar2);
    uStack_2c = 0;
    uStack_2b = (undefined1)iVar9;
    uStack_2a = (undefined2)iVar8;
    bind_new_phone_stage_1(0x686,0,&uStack_2c,8);
  }
  return;
}


