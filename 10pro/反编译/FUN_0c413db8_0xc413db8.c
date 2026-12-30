// FUN_0c413db8 @ 0xc413db8  (thumb)

void FUN_0c413db8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = iRam2010ddcc;
  uVar3 = uRam200ceee0;
  if (cRam200cee75 != '\0') {
    uVar3 = uRam200cee78;
  }
  uVar2 = uRam200ceda8;
  if (uRam2010df38 <= uRam200ceda8) {
    uVar2 = uRam2010df38;
  }
  uVar4 = uRam200cee10;
  if (uRam2010df3c <= uRam200cee10) {
    uVar4 = uRam2010df3c;
  }
  if (uRam2010df40 <= uVar3) {
    uVar3 = uRam2010df40;
  }
  if (iRam2010ddcc != 0) {
    uVar2 = (((uVar2 * param_2) / 100) * 0x708) / uRam2010df38;
    func_0x0c4c7bf0(*(undefined4 *)(iRam2010ddcc + 0x38),uVar2 + 0x708,uRam2010df38,uVar2,param_4);
    func_0x0c4c7bf0(*(undefined4 *)(iVar1 + 0x3c),
                    (((uVar4 * param_2) / 100) * 0x708) / uRam2010df3c + 0x708);
    func_0x0c4c7bf0(*(undefined4 *)(iVar1 + 0x40),
                    (((param_2 * uVar3) / 100) * 0x708) / uRam2010df40 + 0x708);
  }
  return;
}


