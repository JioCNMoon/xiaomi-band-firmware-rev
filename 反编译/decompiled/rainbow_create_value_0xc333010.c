/* rainbow_create_value @ 0xc333010 */

int rainbow_create_value(int param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = 0;
    pbVar2 = (byte *)(param_1 + -1);
    do {
      pbVar2 = pbVar2 + 1;
      iVar1 = iVar1 + (uint)*pbVar2;
    } while ((byte *)(param_1 + param_2 + -1) != pbVar2);
    return iVar1;
  }
  func_0x0c130d74(3,uRam0c333040,uRam0c33303c);
  return 0;
}

