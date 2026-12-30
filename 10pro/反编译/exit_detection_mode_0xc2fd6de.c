// exit_detection_mode @ 0xc2fd6de  (thumb)

undefined4 exit_detection_mode(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = FUN_0c75c3f4();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_0c3042a4(3);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb55cd4,0x2ccffab8,iVar1,in_r3);
  }
  return 1;
}


