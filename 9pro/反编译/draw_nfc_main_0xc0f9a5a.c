// draw_nfc_main @ 0xc0f9a5a  (thumb)

void draw_nfc_main(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0;
  do {
    bVar1 = false;
    iVar3 = *(int *)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x70) = 0;
    while (iVar3 != 0) {
      iVar5 = *(int *)(iVar3 + 0x1c);
      iVar2 = FUN_0c0f79f0(param_1,iVar3,uVar4);
      iVar3 = iVar5;
      if (iVar2 != 0) {
        wxcodepay_get_model_auth(param_1);
        bVar1 = true;
      }
    }
    uVar4 = uVar4 ^ 1;
  } while (bVar1);
  return;
}


