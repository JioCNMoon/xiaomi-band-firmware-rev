// latin_dance @ 0xc34da74  (FUN_0c3a2658)

void latin_dance(void)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_c4 [180];
  
  piVar1 = *(int **)(*(int *)(iRam201070f0 + 0x140) + 0x18);
  iVar2 = (**(code **)(*piVar1 + 8))(piVar1,*(undefined1 *)(*(int *)(iRam201070f0 + 0x140) + 8),0);
  if (iVar2 < 0) {
    func_0x0c4c8980(auStack_c4,0,0xb4);
    func_0x0c12a8bc(auStack_c4,0xb4,0x2cb6e2d0,iVar2);
    func_0x0c352810(auStack_c4);
  }
  func_0x0c4c8980(auStack_c4,0,0xb4);
  func_0x0c12a8bc(auStack_c4,0xb4,0x2cb6e2f4,0);
  func_0x0c352810(auStack_c4);
  return;
}


