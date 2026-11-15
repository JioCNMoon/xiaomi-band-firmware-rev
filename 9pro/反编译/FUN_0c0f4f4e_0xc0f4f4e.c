//  @ 0xc0f4f4e  (thumb)

void FUN_0c0f4f4e(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int unaff_r5;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  puVar3 = (undefined1 *)(unaff_r5 * 8);
  *(short *)((param_3 >> 0x10) + 0x30) = (short)param_4;
  *(short *)(param_3 + 0x30) = (short)(param_3 >> 0x10);
  iVar1 = step_widget_create(&UNK_0c167a1d,0xb,param_3,param_4 + -0x5a);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x5b) = 1;
  }
  uRam200ba4c8 = 0xb;
  uStack_20 = 0;
  uStack_1c = 0;
  subscribe_all_uorb(0xb,&uStack_20);
  iVar1 = func_0x0c34137c(&uStack_20);
  if (iVar1 == 0) {
    func_0x0c3413a6(0x200ba4bc,&uStack_20);
  }
  switch(*puVar3) {
  case 1:
    uVar2 = 0x18;
    break;
  case 2:
    uVar2 = 0x19;
    break;
  case 3:
    uVar2 = 0x1a;
    break;
  case 4:
    uVar2 = 0x1b;
    break;
  case 5:
    uVar2 = 0x1c;
    break;
  case 6:
    uVar2 = 0x1d;
    break;
  case 7:
    func_0x0c4769f8(0xb,(int)(char)puVar3[4]);
    FUN_0c0ea0cc(0x1e,puVar3);
    FUN_0c0f4b34(1,1,puVar3 + 4);
    if (-1 < iRam200ba4c4 << 0x15) {
      return;
    }
    uVar2 = 1;
    goto code_r0x0c0f5010;
  case 8:
    uVar2 = 0x1f;
    break;
  case 9:
    uVar2 = 0x20;
    break;
  case 10:
    func_0x0c4769f8(0xb,(int)(char)puVar3[4]);
    FUN_0c0ea0cc(0x23,puVar3);
    FUN_0c0f4b34(1,0,puVar3 + 4);
    if (-1 < iRam200ba4c4 << 0x15) {
      return;
    }
    uVar2 = 0;
code_r0x0c0f5010:
    widget_update(0xb,uVar2);
    return;
  case 0xb:
    uVar2 = 0x21;
    break;
  case 0xc:
    uVar2 = 0x22;
    break;
  case 0xd:
    uVar2 = 0x17;
    break;
  default:
    goto LAB_0c0f5016;
  }
  FUN_0c0ea0cc(uVar2,puVar3);
LAB_0c0f5016:
  return;
}


