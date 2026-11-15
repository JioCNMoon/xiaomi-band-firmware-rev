/* Connector_Punctuation @ 0xc590fb4 */

void Connector_Punctuation(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int in_r12;
  
  *(undefined4 *)(param_1 + 0x44) = param_3;
  *(undefined4 **)(param_1 + 0x48) = (undefined4 *)(param_1 + 0x44);
  iVar7 = *(int *)(in_r12 + 0x48);
  iVar8 = *(int *)(iVar7 + 0x54);
  if (iVar8 != 0) {
    func_0x0c4c7afc(iVar8,param_2,*(undefined4 *)(in_r12 + 0x44),param_4,param_4);
  }
  puVar6 = puRam0c591004;
  puVar5 = puRam0c591000;
  uVar4 = uRam0c590ffc;
  uVar3 = uRam0c590ff8;
  uVar2 = uRam0c590ff4;
  puVar1 = puRam0c590ff0;
  *(undefined4 *)(iVar7 + 0x54) = 0;
  *puVar5 = 0;
  *puVar6 = 0;
  *puVar1 = 0;
  func_0x0c130d74(6,uVar4,uVar3,uVar2);
  return;
}

