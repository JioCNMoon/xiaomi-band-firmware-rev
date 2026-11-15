// watchface_pause_update_data @ 0xc38f284  (thumb)

uint watchface_pause_update_data(int *param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined1 *puStack_a8;
  undefined1 auStack_a4 [4];
  undefined1 auStack_98 [128];
  
  func_0x0c4349c0(auStack_98,0,0x80);
  puStack_a8 = auStack_98;
  iVar1 = (**(code **)(*param_1 + 0x60))(param_1,param_2,&puStack_a8);
  if (iVar1 != 0) {
    return 4;
  }
  *(undefined4 *)(param_3 + 4) = 0;
  *param_3 = 1;
  uVar2 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_a4,param_2,uVar2);
  uVar6 = func_0x0c3a95b8(auStack_a4);
  puVar3 = (undefined1 *)((ulonglong)uVar6 >> 0x20);
  iVar1 = (int)uVar6;
  if (puStack_a8 == (undefined1 *)0x0) goto LAB_0c38f2ea;
  if (iVar1 < 0x72) {
    if (iVar1 < 0x42) {
      uVar4 = iVar1 - 0x10;
      if (uVar4 < 0xc) {
        bVar5 = uVar4 == 0xb;
        switch(uVar4) {
        case 0:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 0xb:
          goto code_r0x0c40f46e;
        case 1:
        case 2:
        case 4:
        case 6:
        case 9:
          goto code_r0x0c40f2ea;
        default:
          break;
        }
      }
      goto LAB_0c38f2ea;
    }
    iVar1 = iVar1 + -0x42;
    bVar5 = iVar1 == 0x2f;
    switch(iVar1) {
    case 0:
    case 1:
    case 2:
    case 0x13:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x21:
    case 0x23:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
      goto code_r0x0c40f46e;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x22:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x29:
    case 0x2a:
code_r0x0c40f2ea:
      puStack_a8 = puVar3;
      uVar4 = func_0x0c18b3e0(4,puVar3,0x2c764503);
      param_3[0xec] = 1;
      *(short *)(puStack_a8 + 0x12) = *(short *)(puStack_a8 + 0x12) + 1;
      param_3[0xed] = 0;
      *(undefined4 *)(param_3 + 0xf0) = 0;
      *(undefined4 *)(param_3 + 0xe8) = 0;
      *(undefined4 *)(param_3 + 0xe4) = 0;
      param_3[0x3c] = 0;
      return uVar4;
    case 0x28:
code_r0x0c40f460:
      *(int *)(param_3 + 0x40) = iVar1;
      *(undefined4 *)(param_3 + 0x44) = uRam0000000c;
      if (*(uint *)(param_3 + 0x44) < 3) goto code_r0x0c40f42e;
      bVar5 = *(uint *)(param_3 + 0x44) == 5;
code_r0x0c40f46e:
      if (!bVar5) {
        *(int *)(param_3 + 0x48) =
             (*(int *)(param_3 + 0x48) + iRam00000000) - *(int *)(param_3 + 0x40);
      }
code_r0x0c40f42e:
      *(int *)(param_3 + 0x40) = iRam00000000;
      *(undefined4 *)(param_3 + 0x44) = uRam0000000c;
      uRam0000000c = *(undefined4 *)(param_3 + 0x48);
      func_0x0c4620a0(param_3,0);
      uVar2 = uRam00000008;
      *(undefined4 *)(param_3 + 0x34) = uRam00000004;
      *(short *)(param_3 + 0x38) = (short)uVar2;
      return (uint)*(ushort *)(param_3 + 0x32);
    default:
      goto LAB_0c38f2ea;
    }
  }
  if (iVar1 < 0x84) {
    if (iVar1 < 0x7d) goto LAB_0c38f2ea;
    iVar1 = iVar1 + -0x7d;
    bVar5 = iVar1 == 6;
    switch(iVar1) {
    case 0:
      goto code_r0x0c40f46e;
    case 1:
    case 4:
    case 5:
    case 6:
      goto code_r0x0c40f460;
    case 2:
    case 3:
      goto code_r0x0c40f2ea;
    default:
      goto LAB_0c38f2ea;
    }
  }
  if (iVar1 != 0xa3) {
    if (iVar1 < 0xa4) {
      if (iVar1 == 0x9d) goto LAB_0c38f448;
      bVar5 = iVar1 == 0xa2;
    }
    else {
      bVar5 = iVar1 == 0xab;
    }
    if (!bVar5) goto LAB_0c38f2ea;
  }
LAB_0c38f448:
  *param_3 = 1;
  iVar1 = func_0x0c065b16();
  *(float *)(param_3 + 4) = (float)(longlong)iVar1;
LAB_0c38f2ea:
  func_0x0c0761d8(auStack_a4);
  return 0;
}


