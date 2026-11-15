// __get_element_by_id @ 0xc339b04  (thumb)

int __get_element_by_id(undefined1 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c071170(0x14);
  if (piVar1 == (int *)0x0) {
    iVar2 = func_0x0c3413d0(3);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c6f861d);
      iVar2 = 0;
    }
  }
  else {
    piVar1[3] = param_2;
    piVar1[4] = param_3;
    *(undefined1 *)(piVar1 + 2) = param_1;
    func_0x0c094f54(0x200d54f0);
    *piVar1 = (int)piRam200ad1c8;
    piVar1[1] = 0x200ad1c8;
    piRam200ad1c8[1] = (int)piVar1;
    piRam200ad1c8 = piVar1;
    func_0x0c094f70(0x200d54f0);
    func_0x0c09ba60(0x200d5438);
    iVar2 = 1;
  }
  return iVar2;
}


