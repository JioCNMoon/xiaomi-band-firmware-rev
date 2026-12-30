// FUN_0c14dbba @ 0xc14dbba  (thumb)

undefined8 FUN_0c14dbba(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x18);
  if (*(uint *)(iVar6 + 0x6c) < *(int *)(iVar6 + 0x14) + 0x38U) {
    FUN_0c14ca24(iVar6);
    *(uint *)(iVar6 + 0x6c) = *(uint *)(iVar6 + 0x14) + (*(uint *)(iVar6 + 0x14) >> 1);
  }
  puVar2 = (undefined4 *)FUN_0c14da68(param_1,0x38);
  if (puVar2 == (undefined4 *)0x0) {
LAB_0c14dc16:
    FUN_0c14c1bc(*(undefined4 *)(param_1 + 0x18),param_2);
    puVar2 = (undefined4 *)0x0;
    uVar4 = 6;
    goto LAB_0c14dc22;
  }
  *(short *)((int)puVar2 + 6) = (short)param_3;
  *(undefined1 *)((int)puVar2 + 5) = 1;
  puVar2[8] = 0;
  puVar2[10] = 0;
  puVar2[6] = param_2;
  puVar3 = (undefined4 *)FUN_0c14da68(param_1,*(int *)(param_2 + 0x24) << 3);
  puVar2[7] = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0c14ad84(param_1,puVar2);
    goto LAB_0c14dc16;
  }
  switch(param_3) {
  case 1:
    break;
  case 2:
    *(byte *)((int)puVar2 + 5) = *(byte *)((int)puVar2 + 5) & 0xf3 | 0xc;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[10] = 0;
    if (*(int *)(param_1 + 0x2c) != param_2) {
      puVar3 = (undefined4 *)FUN_0c1533a0(param_1,puVar2,0x32,10,param_4);
    }
    uVar4 = 0;
    goto code_r0x0c14dc7a;
  default:
    goto LAB_0c14dcca;
  case 4:
  case 5:
  case 6:
  case 7:
  case 10:
    puVar2[10] = 0;
    puVar2[0xb] = 3;
    goto LAB_0c14dcca;
  case 8:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
    *(byte *)((int)puVar2 + 5) = *(byte *)((int)puVar2 + 5) & 0xf3 | 0xc;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    break;
  case 0xc:
    uVar4 = 3;
code_r0x0c14dc7a:
    *puVar3 = 0;
    puVar3[1] = uVar4;
    break;
  case 0x12:
    puVar2[10] = 0;
    puVar2[0xb] = 0;
LAB_0c14dcca:
    if (*(int *)(param_3 * 0x18 + *(int *)(*(int *)(param_1 + 0x18) + 0x44) + 0x14) != 0) {
      *(byte *)((int)puVar2 + 5) = *(byte *)((int)puVar2 + 5) | 4;
    }
    break;
  case 0x1e:
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
  }
  *puVar2 = 1;
  iVar5 = *(int *)(param_1 + 0x18);
  *(undefined1 *)(puVar2 + 1) = 0;
  piVar1 = (int *)(iVar5 + 0x50);
  iVar6 = *piVar1;
  *(undefined4 **)(iVar6 + 4) = puVar2 + 2;
  puVar2[2] = iVar6;
  puVar2[3] = piVar1;
  *(undefined4 **)(iVar5 + 0x50) = puVar2 + 2;
  uVar4 = 0xffffffff;
LAB_0c14dc22:
  return CONCAT44(uVar4,puVar2);
}


