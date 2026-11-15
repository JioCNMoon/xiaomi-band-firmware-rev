/* fwrite @ 0xc4665dc */

void fwrite(void)

{
  int in_r3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  char in_ZR;
  
  if ((in_ZR == '\0') && (*(char *)(in_r3 + 0x52) != '\0')) {
    func_0x0c130d74(6,uRam0c46661c,uRam0c466618,uRam0c466614);
    func_0x0c4c8a84(*unaff_r4);
    func_0x0c46e2ac(*unaff_r4,*unaff_r5,uRam0c466620,0);
    return;
  }
  return;
}

