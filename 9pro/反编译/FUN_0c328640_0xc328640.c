// FUN_0c328640 @ 0xc328640  (thumb)

void FUN_0c328640(void)

{
  undefined1 auStack_28 [6];
  undefined1 uStack_22;
  undefined1 auStack_20 [16];
  
  if (pcRam200d51f8 != (code *)0x0) {
    FUN_0c310b84(*piRam200d5350 + 0x1c);
    FUN_0c334dcc(auStack_20);
    func_0x0c4349f0(auStack_28,*piRam200d5350 + 0x1c,8);
    (*pcRam200d51f8)(auStack_20,auStack_28,uStack_22);
  }
  return;
}


