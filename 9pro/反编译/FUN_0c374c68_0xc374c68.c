// FUN_0c374c68 @ 0xc374c68  (thumb)

uint FUN_0c374c68(char *param_1,undefined1 *param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  cVar1 = *param_1;
  if (*param_3 != cVar1) {
    FUN_0c07b3c8(0x200d5a70,0x2c741d0d);
LAB_0c374ca0:
    return 0;
  }
  switch(*param_2) {
  case 1:
    if (cVar1 == '\x02') {
      return (uint)(*(int *)(param_1 + 8) == *(int *)(param_3 + 8));
    }
    uVar6 = hal_codec_set_adc_hbf_bypass_cnt
                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                       *(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc));
    uVar2 = (undefined4)uVar6;
    uVar4 = 0xd2f1a9fc;
    uVar5 = 0x3f50624d;
    uVar3 = (uint)((ulonglong)uVar6 >> 0x20) & 0x7fffffff;
    goto code_r0x0c374cba;
  case 2:
    if (cVar1 == '\x02') {
      return (uint)(*(int *)(param_1 + 8) < *(int *)(param_3 + 8));
    }
    uVar4 = *(undefined4 *)(param_3 + 8);
    uVar5 = *(undefined4 *)(param_3 + 0xc);
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar3 = *(uint *)(param_1 + 0xc);
code_r0x0c374cba:
    uVar3 = FUN_0c4865bc(uVar2,uVar3,uVar4,uVar5);
    break;
  case 3:
    if (cVar1 == '\x02') {
      return (uint)(*(int *)(param_1 + 8) <= *(int *)(param_3 + 8));
    }
    uVar3 = FUN_0c4865d0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                         *(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc));
    break;
  case 4:
    if (cVar1 == '\x02') {
      return (uint)(*(int *)(param_3 + 8) < *(int *)(param_1 + 8));
    }
    uVar3 = FUN_0c4865f8(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                         *(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc));
    break;
  case 5:
    if (cVar1 == '\x02') {
      return (uint)(*(int *)(param_3 + 8) <= *(int *)(param_1 + 8));
    }
    uVar3 = FUN_0c4865e4(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                         *(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc));
    break;
  default:
    goto LAB_0c374ca0;
  }
  if (uVar3 != 0) {
    uVar3 = 1;
  }
  return uVar3;
}


