/* buff_out @ 0xc373a50 */

undefined4 buff_out(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  if (param_3 == 2) {
    if (*(char *)(param_2 + 0xb) != '\x01') {
      return 0;
    }
  }
  else if ((param_3 & 0xfd) != 1) {
    func_0x0c130d74(7,uRam0c373aa0,uRam0c373a9c);
    return 0;
  }
  *(byte *)(param_4 + 0x71) = *(byte *)(param_4 + 0x71) & 0xf | 0x10;
  *(char *)(param_4 + 0x72) = (char)*(undefined4 *)(param_2 + 4);
  *(undefined2 *)(param_4 + 0x68) = 6;
  *(undefined1 *)(param_4 + 0x52) = 1;
  return 1;
}

