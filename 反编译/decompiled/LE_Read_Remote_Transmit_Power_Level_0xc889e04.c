/* LE_Read_Remote_Transmit_Power_Level @ 0xc889e04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LE_Read_Remote_Transmit_Power_Level
               (int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uStack00000000;
  
  uStack00000000 = _DAT_0c889e1c;
  (**(code **)(*param_1 + 0x94))
            (param_1,*(code **)(*param_1 + 0x94),*(undefined4 *)(param_4 + 0x10),
             *(undefined4 *)(param_4 + 0x14));
  return;
}

