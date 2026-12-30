// page_aggregation @ 0xc005d10  (FUN_0c3a2658)

void page_aggregation(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  func_0x0c0101f4(*(undefined4 *)(param_1 + 0x14));
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 0xe44) + 0x138);
    if (param_2 == 2) {
      func_0x0c0295c4(4,0x2009ef00,0x2009ef5b,(int)cRam2cd5489c,0x2009ef00,uVar1,param_3);
      *(undefined1 *)(*(int *)(param_1 + 0xe44) + 0x138) = 2;
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x24);
      uVar2 = 2;
    }
    else {
      func_0x0c0295c4(4,0x2009ef00,0x2009ef86,(int)cRam2cd5489c,0x2009ef00,uVar1,param_3);
      uVar2 = 4;
      *(undefined1 *)(*(int *)(param_1 + 0xe44) + 0x138) = 4;
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x24);
    }
                    /* WARNING: Could not recover jumptable at 0x0c005d52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar2);
    return;
  }
  return;
}


