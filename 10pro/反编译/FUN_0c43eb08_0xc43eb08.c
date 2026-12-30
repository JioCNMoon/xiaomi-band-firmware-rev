// FUN_0c43eb08 @ 0xc43eb08  (thumb)

undefined4 FUN_0c43eb08(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  uint uVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r5;
  byte in_CY;
  
  iVar3 = unaff_r4 + unaff_r5 + (uint)in_CY;
  sVar1 = *(short *)(unaff_r5 + param_4);
  if ((sVar1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2cb95ae8,0x2cb7416c,0x2cd1e874,iVar3);
  }
  else {
    uVar2 = FUN_0c9fe6fc(0x2cb95a5c,0x2cb95b00);
    if ((param_2 < uVar2) || (uVar2 == 0)) {
      FUN_0c130d20(3,0x2cb95a90,0x2cb7416c,0x2cd1e874,iVar3);
    }
    else {
      uVar2 = FUN_0c9fe910(0x2cb95a5c,0x2cb95b00,sVar1,param_2);
      if ((uVar2 <= param_2) && (uVar2 != 0)) {
        return 0;
      }
      FUN_0c130d20(3,0x2cb95ab0,0x2cb7416c,0x2cd1e874,iVar3);
    }
  }
  return 0xffffffff;
}


