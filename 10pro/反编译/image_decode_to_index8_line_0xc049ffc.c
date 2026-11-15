// image_decode_to_index8_line @ 0xc049ffc  (FUN_0c3a2658)

void image_decode_to_index8_line(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iStack_10;
  uint uStack_c;
  
  iVar5 = 0;
  puVar3 = (undefined1 *)0x200f8abc;
  iStack_10 = 0;
  uStack_c = 0;
  puVar6 = (undefined1 *)0x200f8abc;
  do {
    iVar5 = iVar5 + 1;
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  } while (iVar5 != 0x380);
  iVar5 = 0x14;
  uRam200f8abc = 1;
  uRam200f8e30 = 0x14;
  uRam200f8e34 = 0;
  do {
    iVar5 = iVar5 + -1;
    puVar3 = puVar3 + 0x2c;
    *puVar3 = 0;
  } while (iVar5 != 0);
  iRam200f8a4c = func_0x0c04cdb4(0x200c3598);
  uVar7 = 0;
  if (iRam200f8a4c != 0) goto LAB_0c04a050;
  func_0x0c026cd0(0x11,0x200c33b4);
  uVar2 = 0x161;
  uVar4 = 0x200c33d5;
  uVar1 = 0x200c33eb;
  while( true ) {
    func_0x0c04ced4(uVar1,uVar2,uVar4);
LAB_0c04a050:
    func_0x0c04cc7c(&iStack_10,&uStack_c);
    for (; uVar7 < uStack_c; uVar7 = uVar7 + 1) {
      pay_nfc(0,(int)*(short *)(iStack_10 + uVar7 * 2),1,iStack_10,param_1,param_2);
    }
    pay_nfc(0,0x22,1,uStack_c,param_1,param_2);
    pay_nfc(0,0x23,1);
    param_1 = 0x200f8a24;
    iVar5 = aAfFeEgG(0,0x200f8a3c,0x200f8a34,0x200f8a2c);
    if (iVar5 == 0) break;
    func_0x0c026cd0(0x12,0x200c3416,0x200c3404,iVar5);
    uVar2 = 0x9f7;
    uVar4 = 0x200c3433;
    uVar1 = 0x200c3404;
  }
  return;
}


