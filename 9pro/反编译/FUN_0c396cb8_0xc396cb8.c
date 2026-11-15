//  @ 0xc396cb8  (thumb)

void FUN_0c396cb8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  if ((*(byte *)(param_1 + 2) & 0x7f) == 0x2b) {
    uVar6 = *param_1;
    iVar5 = param_1[3];
    uVar4 = *(undefined4 *)(iVar5 + 0x240);
    sVar1 = func_0x0c4335f8(uVar6);
    sVar2 = func_0x0c433608(uVar6);
    iVar3 = func_0x0c418618(uVar6);
    func_0x0c1baf58(uVar4,(int)(short)(((sVar1 - (short)*(undefined4 *)(iVar5 + 0x90)) -
                                       (short)*(undefined4 *)(iVar5 + 0x94)) - (short)(iVar3 << 1)),
                    (int)(short)(((sVar2 - (short)*(undefined4 *)(iVar5 + 0x98)) -
                                 (short)*(undefined4 *)(iVar5 + 0x9c)) - (short)(iVar3 << 1)),
                    *(undefined4 *)(iVar5 + 0x94),param_4);
  }
  return;
}


