// FUN_0c323faa @ 0xc323faa  (FUN_0c3a2658)

void FUN_0c323faa(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 in_r3;
  undefined1 auStack_14 [4];
  
  auStack_14[0] = in_r3;
  func_0x0c130d20(6,0x2cb60370,0x2cb7af00);
  iVar1 = func_0x0c107084(0x2cb60388,0x43,0);
  if (-1 < iVar1) {
    iVar2 = func_0x0c144230(iVar1,auStack_14,1,0);
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(3,0x2cb603b0,0x2cb7af00,iVar2,*puVar3);
    }
    func_0x0c10710c(iVar1);
    return;
  }
  func_0x0c130d20(3,0x2cb6039c,0x2cb7af00,iVar1);
  return;
}


