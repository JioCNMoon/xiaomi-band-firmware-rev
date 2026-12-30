// FUN_0c260900 @ 0xc260900  (thumb)

uint FUN_0c260900(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (0x2a < param_2) {
    uVar1 = 0;
    goto LAB_0c260a0a;
  }
  switch(param_3) {
  case 1:
    uVar1 = *(uint *)(param_2 * 0x28 + 0x200a79cc);
    break;
  case 2:
    uVar1 = *(uint *)(param_2 * 0x28 + 0x200a79d0);
    break;
  case 3:
    uVar1 = *(uint *)(param_2 * 0x28 + 0x200a79d4);
    break;
  case 4:
    uVar2 = *(uint *)(param_2 * 0x28 + 0x200a79d8);
    uVar1 = uVar2;
    if (param_1 == (int *)0x0) break;
    goto code_r0x0c2609e0;
  default:
    uVar1 = 0;
    if (param_1 == (int *)0x0) break;
    if (param_3 == 5) {
      uVar1 = *(uint *)((int)param_1 + 10);
      break;
    }
    if (param_3 == 8) {
      uVar1 = 0;
      goto LAB_0c2609d0;
    }
    if (param_3 != 4) {
      uVar1 = 0;
      break;
    }
    uVar2 = 0;
code_r0x0c2609e0:
    uVar1 = *(uint *)((int)param_1 + 6);
    if (((*(uint *)((int)param_1 + 6) == 0) && (uVar1 = uVar2, *param_1 == 0x18)) &&
       (uVar1 = FUN_0c1e924c(), uVar1 == 0)) {
      uVar1 = uVar2;
    }
    break;
  case 6:
    uVar1 = (uint)*(byte *)(param_2 * 0x28 + 0x200a79e0);
    break;
  case 7:
    uVar1 = (uint)*(byte *)(param_2 * 0x28 + 0x200a79e1);
    break;
  case 8:
    uVar1 = (uint)*(byte *)(param_2 * 0x28 + 0x200a79e2);
    if (param_1 == (int *)0x0) break;
LAB_0c2609d0:
    if (*(byte *)((int)param_1 + 5) != 0) {
      uVar1 = (uint)*(byte *)((int)param_1 + 5);
    }
    break;
  case 9:
    uVar1 = *(uint *)(param_2 * 0x28 + 0x200a79e8);
    break;
  case 0xb:
    uVar1 = *(uint *)(param_2 * 0x28 + 0x200a79dc);
    break;
  case 0xc:
    uVar1 = *(uint *)(param_2 * 0x28 + 0x200a79ec);
    break;
  case 0xd:
    uVar1 = *(uint *)(param_2 * 0x28 + 0x200a79f0);
  }
LAB_0c260a0a:
  return uVar1 & 0xff | ((uVar1 << 0x10) >> 0x18) << 8 | ((uVar1 << 8) >> 0x18) << 0x10 |
         uVar1 & 0xff000000;
}


