//  @ 0xc27ae34  (thumb)

int FUN_0c27ae34(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  if (*param_2 == 0x2000003) {
    puVar1 = (undefined4 *)FUN_0c2792e0(uRam200cde00);
    if (puVar1 == (undefined4 *)0x0) {
      uVar3 = 0x2c6bd37e;
    }
    else {
      iVar2 = func_0x0c474846(*puVar1,0x2c6b9848);
      if (iVar2 == 0) {
        func_0x0c06b0e8(4,0x2c6bd463,0x2c6bf31a,0x2c6bfd1c);
      }
      else {
        func_0x0c06b0e8(4,0x2c6bd47e,0x2c6bf31a,0x2c6bfd1c,puVar1[0xb4]);
        if (puVar1[0xb4] != 0) {
          piVar4 = *(int **)(puVar1[0xb4] + 0x10);
          if (piVar4 == (int *)0x0) {
            iVar5 = 1;
          }
          else {
            iVar5 = *piVar4;
          }
          func_0x0c06b0e8(6,0x2c6bd4cb,0x2c6bf31a,0x2c6bff15,iVar5);
          if (iVar5 != 0) {
            FUN_0c27add0(iVar5);
            func_0x0c2605a4(3,1,0,0xd);
            return iVar2;
          }
          func_0x0c25b500(1,0);
          return iVar2;
        }
      }
      uVar3 = 0x2c6bd4a1;
    }
    func_0x0c06b0e8(4,uVar3,0x2c6bf31a,0x2c6bff15);
  }
  return 0;
}


