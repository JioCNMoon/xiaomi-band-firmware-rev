/* LE_Set_Connection_CTE_Transmit_Parameters @ 0xc3a23e4 */

undefined4 LE_Set_Connection_CTE_Transmit_Parameters(void)

{
  char in_CY;
  
  if (in_CY == '\0') {
    return 1;
  }
  func_0x0c130d74(6,uRam0c3a2434,uRam0c3a242c,uRam0c3a2428);
  return 0;
}

