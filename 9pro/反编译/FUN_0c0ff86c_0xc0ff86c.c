// FUN_0c0ff86c @ 0xc0ff86c  (thumb)

void FUN_0c0ff86c(int param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  
  switch(*param_2) {
  case 9:
    *(uint *)(param_2 + 8) = (uint)(byte)param_2[8];
    uVar3 = 8;
    goto code_r0x0c0ff8e0;
  case 10:
    uVar2 = FUN_0c0ff660(param_1,*(int *)(param_2 + 8) << 0x10 | 9);
    goto code_r0x0c0ff90a;
  case 0xb:
    iVar4 = **(int **)(*(int *)(param_1 + 8) + 0x44);
    puVar1 = (undefined4 *)(iVar4 + *(int *)(param_2 + 8) * 0x18);
    switch(*(byte *)(puVar1 + 2) & 0x3f) {
    case 0:
      uVar3 = 1;
      break;
    case 1:
      uVar3 = 3;
      break;
    default:
      return;
    case 3:
      *param_2 = 6;
      uVar2 = puVar1[1];
      *(undefined4 *)(param_2 + 8) = *puVar1;
      *(undefined4 *)(param_2 + 0xc) = uVar2;
      return;
    case 4:
    case 0x14:
      *param_2 = 7;
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar4 + *(int *)(param_2 + 8) * 0x18);
      return;
    case 0x11:
      uVar3 = 2;
      break;
    case 0x13:
      *param_2 = 5;
      uVar2 = puVar1[1];
      *(undefined4 *)(param_2 + 8) = *puVar1;
      *(undefined4 *)(param_2 + 0xc) = uVar2;
      return;
    }
    goto code_r0x0c0ff8e0;
  case 0xc:
    FUN_0c0fe8d6(param_1,param_2[10],(int)*(short *)(param_2 + 8));
    iVar4 = (int)*(short *)(param_2 + 8);
    uVar2 = 0xc;
    uVar3 = param_2[10];
    break;
  case 0xd:
    iVar4 = (int)*(short *)(param_2 + 8);
    uVar3 = param_2[10];
    uVar2 = 0xb;
    break;
  case 0xe:
    FUN_0c0fe8b8(param_1,param_2[10]);
    uVar2 = 0xd;
    iVar4 = (int)*(short *)(param_2 + 8);
    uVar3 = param_2[10];
    break;
  case 0xf:
    FUN_0c0fe8b8(param_1,param_2[10]);
    iVar4 = (int)*(short *)(param_2 + 8);
    uVar2 = 0xe;
    uVar3 = param_2[10];
    break;
  default:
    goto LAB_0c0ff8ca;
  case 0x12:
  case 0x13:
    FUN_0c0ff82c();
    goto LAB_0c0ff8ca;
  }
  uVar2 = FUN_0c0ff6c0(param_1,uVar2,0,uVar3,iVar4,0);
code_r0x0c0ff90a:
  uVar3 = 0x11;
  *(undefined4 *)(param_2 + 8) = uVar2;
code_r0x0c0ff8e0:
  *param_2 = uVar3;
LAB_0c0ff8ca:
  return;
}


