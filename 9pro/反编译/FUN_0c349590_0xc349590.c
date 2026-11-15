//  @ 0xc349590  (thumb)

void FUN_0c349590(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int unaff_r5;
  undefined4 *puVar4;
  int unaff_r6;
  int unaff_r7;
  
  uVar1 = *(undefined1 *)(unaff_r7 + 0x15);
  cVar2 = *(char *)(param_2 + param_1);
  *(char *)(unaff_r5 + 0xe0 + unaff_r7) = (char)param_1;
  func_0x0c06a09c(0x2c5e7d7a,param_2,uVar1,param_4,param_4,(int)cVar2,unaff_r5 + 0xe0,
                  unaff_r6 + 0xa1);
  func_0x0c06a09c(0x2c70364b);
  iVar3 = 0xd;
  puVar4 = (undefined4 *)0x2c7054ec;
  do {
    func_0x0c06a09c(0x2c703656,*puVar4,puVar4[2]);
    iVar3 = iVar3 + -1;
    puVar4 = puVar4 + 3;
  } while (iVar3 != 0);
  return;
}


