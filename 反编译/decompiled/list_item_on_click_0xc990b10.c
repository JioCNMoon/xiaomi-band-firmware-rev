/* list_item_on_click @ 0xc990b10 */

void list_item_on_click(undefined4 param_1,int param_2,undefined4 param_3,byte param_4)

{
  char cVar1;
  undefined4 uVar2;
  char *unaff_r5;
  undefined4 unaff_r6;
  undefined4 in_r12;
  
  cVar1 = *unaff_r5;
  *(undefined4 *)(param_2 + 0x68) = param_3;
  *(undefined4 *)(param_2 + 0x6c) = param_3;
  *(undefined4 *)(param_2 + 100) = in_r12;
  *(undefined4 *)(param_2 + 0x70) = unaff_r6;
  *(byte *)(param_2 + 0x74) = param_4 | 7;
  uVar2 = uRam0c990b60;
  if (cVar1 != '\0') {
    func_0x0ca00ee4(param_2,uRam0c990b60,0);
    return;
  }
  *unaff_r5 = '\x01';
  func_0x0ca00144(uVar2);
  func_0x0ca00574(uRam0c990b60,0x7fff);
  func_0x0ca00ee4(param_2,uRam0c990b60,0);
  return;
}

