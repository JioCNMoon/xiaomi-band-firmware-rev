/* control_center_edit @ 0xc3370f4 */

void control_center_edit(undefined4 param_1,undefined1 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int iVar4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  
  func_0x0c0de1c0(param_1,1);
  func_0x0c135d60(50000);
  iVar4 = func_0x0c336810();
  if (iVar4 == 0) {
    func_0x0c335b70();
    *puRam0c33713c = 0;
  }
  pcVar3 = pcRam0c337144;
  cVar1 = *pcRam0c337144;
  func_0x0c130d74(4,uRam0c337120,cVar1);
  if (cVar1 == '\0') {
    iVar4 = *unaff_r6;
    *(undefined4 *)(unaff_r7 + 4) = 0;
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined2 *)(unaff_r7 + 0xc) = 0;
    *(undefined2 *)(unaff_r7 + 4) = 0x162;
    iVar4 = func_0x0c335910(iVar4,unaff_r7 + 4,4);
  }
  else {
    *(undefined4 *)(unaff_r7 + 4) = uRam0c337124;
    iVar4 = *unaff_r6;
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined2 *)(unaff_r7 + 0xc) = 0;
    iVar4 = func_0x0c335910(iVar4,unaff_r7 + 4);
  }
  if (iVar4 != 0) {
    func_0x0c130d74(3,uRam0c337138);
  }
  puVar2 = puRam0c337128;
  *pcVar3 = cVar1;
  func_0x0c336440(*puVar2);
  func_0x0c3364c8(*puRam0c33712c);
  func_0x0c0e7a08(uRam0c337130);
  func_0x0c33be9c(1);
  iVar4 = *unaff_r6;
  *(undefined1 *)(unaff_r5 + 0xf1) = param_2;
  func_0x0c1269d0(iVar4 + 0xf4);
  return;
}

