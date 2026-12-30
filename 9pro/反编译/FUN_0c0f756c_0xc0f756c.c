// FUN_0c0f756c @ 0xc0f756c  (thumb)

int FUN_0c0f756c(int param_1,uint param_2,uint *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  int iStack_1c;
  
  iVar6 = *(int *)(param_1 + 0x10);
  switch(param_2 & 0x3f) {
  case 1:
    goto code_r0x0c0f7610;
  default:
    uVar4 = (1 << *(sbyte *)(param_1 + 7)) - 1U | 1;
    iVar3 = *param_3 - uVar4 * (*param_3 / uVar4);
    uVar5 = 0x18;
    goto LAB_0c0f760c;
  case 3:
    uVar4 = *param_3;
    uVar5 = (1 << *(sbyte *)(param_1 + 7)) - 1;
    break;
  case 4:
    uVar4 = *(uint *)(*param_3 + 8);
    uVar5 = (1 << *(sbyte *)(param_1 + 7)) - 1;
    break;
  case 0x11:
    uVar5 = (1 << *(sbyte *)(param_1 + 7)) - 1U & 1;
    goto code_r0x0c0f760a;
  case 0x13:
    uVar7 = FUN_0c48f3e8((int)*(undefined8 *)param_3,&iStack_1c);
    uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x41e00000);
    uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar1 = (undefined4)uVar7;
    uVar5 = FUN_0c4865e4(uVar1,uVar2,0,0xc3e00000);
    if ((uVar5 != 0) && (uVar5 = FUN_0c4865bc(uVar1,uVar2,0,0x43e00000), uVar5 != 0)) {
      iVar3 = FUN_0c486aa4(uVar1,uVar2);
      uVar5 = iStack_1c + iVar3;
      if ((int)uVar5 < (int)~uVar5) {
        uVar5 = ~uVar5;
      }
    }
    uVar4 = (1 << *(sbyte *)(param_1 + 7)) - 1U | 1;
    uVar5 = uVar5 - uVar4 * ((int)uVar5 / (int)uVar4);
    goto code_r0x0c0f760a;
  case 0x14:
    uVar4 = *param_3;
    if (*(char *)(uVar4 + 6) == '\0') {
      uVar1 = FUN_0c0f7508(uVar4 + 0x10,*(uint *)(uVar4 + 0xc),*(undefined4 *)(uVar4 + 8),
                           (*(uint *)(uVar4 + 0xc) >> 5) + 1);
      *(undefined4 *)(uVar4 + 8) = uVar1;
      *(undefined1 *)(uVar4 + 6) = 1;
    }
    uVar5 = (1 << *(sbyte *)(param_1 + 7)) - 1;
    uVar4 = *(uint *)(uVar4 + 8);
  }
  uVar5 = uVar5 & uVar4;
code_r0x0c0f760a:
  iVar3 = 0x18;
LAB_0c0f760c:
  iVar6 = uVar5 * iVar3 + iVar6;
code_r0x0c0f7610:
  return iVar6;
}


