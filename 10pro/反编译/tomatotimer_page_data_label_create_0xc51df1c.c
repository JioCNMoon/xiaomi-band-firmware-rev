// tomatotimer_page_data_label_create @ 0xc51df1c  (FUN_0c3a2658)

undefined4 tomatotimer_page_data_label_create(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = cRam20118914;
  iVar2 = **(int **)(param_2 + 0xc);
  if ((iVar2 != 0x2001e0f) && (iVar2 != 0x2006410)) {
    if (iVar2 == 0x1000003) {
      if (cRam20118914 == '\0') {
        func_0x0c130d20(6,0x2cbc5e00,0x2cbc5d94,0x2cd2d7ec);
        cRam200d8818 = cVar1;
        uRam200d8810 = view_page_create(&UNK_0c5def8d,600,0);
        func_0x0c9d9860(0x220004);
        return 1;
      }
      cRam200d8818 = 0;
      func_0x0c9d9860(0x220004);
      return 1;
    }
    if (iVar2 == 0x3000003) {
      func_0x0c130d20(6,0x2cbc59e0,0x2cbc5d94,0x2cd2d7ec);
      func_0x0c9d9860(0x220004);
      return 0;
    }
    if (iVar2 != 0x2000003) {
      return 1;
    }
    func_0x0c130d20(6,0x2cbc5a08,0x2cbc5d94,0x2cd2d7ec);
  }
  func_0x0c9d9860(0x220004);
  return 1;
}


