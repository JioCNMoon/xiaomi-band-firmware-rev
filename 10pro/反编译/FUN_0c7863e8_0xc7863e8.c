// FUN_0c7863e8 @ 0xc7863e8  (thumb)

void FUN_0c7863e8(uint *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = iRam2013c4e4;
  if ((iRam2013c4e4 != 0) || (iVar5 = FUN_0c784070(), iVar5 != 0)) {
    iVar5 = iVar5 + 0x1074;
    _wearinput_lyra_service_offline(iVar5);
    iVar3 = iRam2013c4e4;
    if ((iRam2013c4e4 != 0) || (iVar3 = FUN_0c784070(), iVar3 != 0)) {
      iVar1 = FUN_0c782728(param_2);
      for (piVar4 = *(int **)(iVar3 + (((uint)(iVar1 * 0x61c88647) >> 0x18) + 0x100) * 8);
          piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        iVar3 = func_0x0c4c9518(param_2,piVar4[2]);
        if (iVar3 == 0) {
          switch(param_3) {
          case 2:
            *param_1 = (uint)(piVar4[0x11] << 0x1d) >> 0x1f;
            break;
          case 3:
            *param_1 = (uint)(piVar4[0x11] << 0x1c) >> 0x1f;
            break;
          case 4:
            *param_1 = piVar4[0x13];
            break;
          default:
            break;
          case 7:
            *param_1 = (uint)(piVar4[0x11] << 0x1a) >> 0x1f;
            break;
          case 0xb:
            goto LAB_0c78649c;
          case 0xc:
            goto code_r0x0c78647c;
          }
          goto LAB_0c78645c;
        }
      }
    }
    if (param_3 == 0xb) {
LAB_0c78649c:
      AlgoHIGHLVL(iVar5);
      iVar5 = iRam2013c4e4;
      if ((iRam2013c4e4 == 0) && (iVar5 = FUN_0c784070(), iVar5 == 0)) {
        uVar2 = 0;
      }
      else {
        fusion_center_page_control_next(iVar5 + 0x1058);
        iVar3 = func_0x0c4c9518(iVar5 + 0x1028,param_2);
        uVar2 = (uint)(iVar3 == 0);
        FUN_0c21cdc4(iVar5 + 0x1058);
      }
      *param_1 = uVar2;
      return;
    }
    if (param_3 == 0xc) {
code_r0x0c78647c:
      AlgoHIGHLVL(iVar5);
      uVar2 = FUN_0c786310(param_2);
      *param_1 = uVar2;
      return;
    }
LAB_0c78645c:
    AlgoHIGHLVL(iVar5);
  }
  return;
}


