/* setarea @ 0xc540de4 */

void setarea(void)

{
  int *unaff_r4;
  int *unaff_r7;
  
  if (*unaff_r4 != 0) {
    func_0x0c4c7afc();
    *unaff_r4 = 0;
  }
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  func_0x0c142034(1);
  func_0x0c9e44d0(0x32,*unaff_r7 - *piRam0c540e30,*puRam0c540e34,puRam0c540e34[1]);
  return;
}

