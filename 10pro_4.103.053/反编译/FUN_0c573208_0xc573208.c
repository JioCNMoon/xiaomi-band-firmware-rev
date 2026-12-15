// FUN_0c573208 @ 0xc573208  (thumb)

undefined4 FUN_0c573208(int param_1,undefined4 param_2,int param_3,int param_4)

{
  code *pcVar1;
  undefined1 uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  int iStack_64;
  undefined8 uStack_60;
  undefined1 auStack_54 [12];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  
  if (param_3 - 1U < 7) {
    iVar6 = *(int *)((param_3 - 1U) * 4 + 0x2cdbc978);
  }
  else {
    iVar6 = 0;
  }
  puVar3 = (uint *)FUN_0ca57fd4(iVar6);
  if (puVar3 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc328c4,0x2cc32858,iVar6);
    return 0xffffffff;
  }
  func_0x0c596e18(auStack_54,0,0x2c);
  uStack_60 = FUN_0ca4fa14(0);
  FUN_0c561948(&uStack_60,auStack_54);
  uVar8 = (iStack_40 + 0x76c) * 10000 + iStack_44 * 100 + 100 + iStack_48;
  if (*(int *)(param_4 + 0x10) < 1) {
    if (*(int *)(param_4 + 0x10) == 0) goto LAB_0c5732f6;
    iStack_64 = -1;
LAB_0c5732b8:
    FUN_0c572c84(param_1,param_2,param_3,param_4,iStack_64);
    uVar5 = 1;
    goto code_r0x0c5732ca;
  }
  iVar9 = 0;
  iStack_64 = -1;
  do {
    iVar4 = FUN_0ca28e80(param_2,puVar3,iVar6);
    if (iVar4 != iVar6) {
      iVar4 = *(int *)(param_4 + 0x10);
      break;
    }
    if (*puVar3 == uVar8) {
      switch(param_3) {
      case 0:
                    /* WARNING: This code block may not be properly labeled as switch case */
        piVar7 = (int *)(param_1 + 0x50);
        break;
      case 1:
        piVar7 = (int *)(param_1 + 0x30);
        break;
      case 2:
        piVar7 = (int *)(param_1 + 0x18);
        break;
      case 3:
        piVar7 = (int *)(param_1 + 0x86c);
        break;
      case 4:
        piVar7 = (int *)(param_1 + 0x66c);
        break;
      case 5:
        piVar7 = (int *)(param_1 + 0xa6c);
        break;
      case 6:
        piVar7 = (int *)(param_1 + 0xc6c);
        break;
      default:
        uRam00000000 = 0;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc573486);
        (*pcVar1)();
      }
      *piVar7 = iVar9 * iVar6 + 0x18;
      func_0x0c595e30(piVar7 + 1,puVar3,iVar6);
      goto code_r0x0c573320;
    }
    if (*puVar3 < uVar8) {
      iStack_64 = iVar9;
    }
    iVar4 = *(int *)(param_4 + 0x10);
    iVar9 = iVar9 + 1;
  } while (iVar9 < iVar4);
  if ((iVar4 != 0) && (iVar4 + -1 != iStack_64)) goto LAB_0c5732b8;
LAB_0c5732f6:
  switch(param_3) {
  case 0:
                    /* WARNING: This code block may not be properly labeled as switch case */
    iVar9 = param_1 + 0x54;
    piVar7 = (int *)(param_1 + 0x50);
    func_0x0c596e18(iVar9,0,iVar6);
    break;
  case 1:
    iVar9 = param_1 + 0x34;
    piVar7 = (int *)(param_1 + 0x30);
    func_0x0c596e18(iVar9,0,iVar6);
    break;
  case 2:
    iVar9 = param_1 + 0x1c;
    piVar7 = (int *)(param_1 + 0x18);
    func_0x0c596e18(iVar9,0,iVar6);
    break;
  case 3:
    iVar9 = param_1 + 0x870;
    piVar7 = (int *)(param_1 + 0x86c);
    func_0x0c596e18(iVar9,0,iVar6);
    break;
  case 4:
    iVar9 = param_1 + 0x670;
    piVar7 = (int *)(param_1 + 0x66c);
    func_0x0c596e18(iVar9,0,iVar6);
    break;
  case 5:
    iVar9 = param_1 + 0xa70;
    piVar7 = (int *)(param_1 + 0xa6c);
    func_0x0c596e18(iVar9,0,iVar6);
    break;
  case 6:
    iVar9 = param_1 + 0xc70;
    piVar7 = (int *)(param_1 + 0xc6c);
    func_0x0c596e18(iVar9,0,iVar6);
    FUN_0c56197c();
    uVar5 = FUN_0c561990();
    *(undefined4 *)(param_1 + 0xc74) = uVar5;
    goto code_r0x0c573372;
  default:
    func_0x0c596e18(4,0,iVar6);
    FUN_0ca4fa14(0);
    uRam00000008 = 0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc57349c);
    (*pcVar1)();
  }
  iVar4 = FUN_0ca4fa14(0);
  piVar7[2] = iVar4;
code_r0x0c573372:
  uVar2 = FUN_0c56197c();
  *(undefined1 *)(piVar7 + 3) = uVar2;
  uVar10 = FUN_0c915104(piVar7[2],0);
  piVar7[1] = (int)uVar10;
  *piVar7 = iVar6 * *(int *)(param_4 + 0x10) + 0x18;
  FUN_0ca27eb8(param_2,(int)((ulonglong)uVar10 >> 0x20),0,0,2);
  FUN_0ca2a76c(param_2,iVar9,iVar6);
  iVar6 = *(int *)(param_4 + 0x10) + 1;
  *(int *)(param_4 + 0x10) = iVar6;
  FUN_0ca27eb8(param_2,iVar6,0,0,0);
  FUN_0ca2a76c(param_2,param_4,0x18);
code_r0x0c573320:
  uVar5 = 0;
code_r0x0c5732ca:
  FUN_0ca57f88(puVar3);
  return uVar5;
}


