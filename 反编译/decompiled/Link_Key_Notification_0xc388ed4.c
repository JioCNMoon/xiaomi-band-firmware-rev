/* Link_Key_Notification @ 0xc388ed4 */

void Link_Key_Notification(undefined8 *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uStack00000000;
  
  uStack00000000 = *param_1;
  iVar1 = func_0x0c111150(*(undefined4 *)(param_4 + 0xc),param_2 + 4);
  if (iVar1 != 0x1b) {
    puVar2 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(6,uRam0c388f1c,uRam0c388f18,*puVar2);
  }
  return;
}

