// FUN_0c7533c4 @ 0xc7533c4  (thumb)

void FUN_0c7533c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,short param_4)

{
  undefined4 uVar1;
  undefined1 auStack_18 [8];
  
  if ((((uRam2013c2a8 & 0x300) == 0x300) && (param_4 != 0x70)) && (pcRam2013c1c4 != (code *)0x0)) {
    uVar1 = FUN_0c739a98(auStack_18);
    (*pcRam2013c1c4)(auStack_18,uVar1);
    status_init(param_3);
    return;
  }
  status_init(param_3);
  return;
}


