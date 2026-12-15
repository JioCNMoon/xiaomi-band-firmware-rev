// FUN_0c90106a @ 0xc90106a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c90106a(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_118 [256];
  
  puVar1 = _FUN_0c9011f4;
  _FUN_0c9011f4[0x10] = (char)param_2;
  func_0x0c596e18(auStack_118,param_2,0xff);
  iVar2 = FUN_0c54c588(0x2ccd7228,auStack_118,0x2ccef414);
  if (iVar2 < 1) {
    FUN_0ca4ef40(6,0,0x2ccd7230,0x2cbd85ac,0x2ce054d4,*puVar1,*(undefined4 *)(puVar1 + 4),
                 *(undefined4 *)(puVar1 + 8),*(undefined4 *)(puVar1 + 0xc));
    return;
  }
  iVar2 = FUN_0ca4ea60(auStack_118,0x2ccd7278);
  if (iVar2 != 0) {
    iVar2 = iVar2 + 0xc;
    iVar3 = FUN_0ca4eea8(iVar2,0x2ccd7288,5);
    if (iVar3 == 0) {
      *puVar1 = 5;
    }
    else {
      iVar3 = FUN_0ca4eea8(iVar2,0x2ccd7290,2);
      if (iVar3 == 0) {
        *puVar1 = 0;
      }
      else {
        iVar3 = FUN_0ca4eea8(iVar2,0x2cc1f4bc,2);
        if (iVar3 == 0) {
          *puVar1 = 1;
        }
        else {
          iVar3 = FUN_0ca4eea8(iVar2,0x2cbddd68,2);
          if (iVar3 == 0) {
            *puVar1 = 2;
          }
          else {
            iVar3 = FUN_0ca4eea8(iVar2,0x2ccd7294,2);
            if (iVar3 == 0) {
              *puVar1 = 3;
            }
            else {
              iVar3 = FUN_0ca4eea8(iVar2,0x2ccd7298,2);
              if (iVar3 == 0) {
                *puVar1 = 4;
              }
              else {
                FUN_0ca4ef40(4,0,0x2ccd729c,0x2cbd85ac,0x2ce054d4,iVar2,*puVar1);
              }
            }
          }
        }
      }
    }
  }
  iVar2 = FUN_0ca4ea60(auStack_118,0x2ccd72dc);
  if (iVar2 != 0) {
    uVar4 = FUN_0ca4e84c(iVar2 + 0xb,0x2cd057ec);
    if (0xe < uVar4) {
      uVar4 = 0xf;
    }
    func_0x0c595e30(_FUN_0c901214,iVar2 + 0xb);
    puVar1[uVar4 + 0x10] = 0;
  }
  iVar2 = FUN_0ca4ea60(auStack_118,0x2ccd72e8);
  if (iVar2 != 0) {
    uVar5 = FUN_0ca4803c(iVar2 + 0xb);
    *(undefined4 *)(puVar1 + 0xc) = uVar5;
  }
  iVar2 = FUN_0ca4ea60(auStack_118,0x2ccd72f4);
  iVar3 = FUN_0ca4ea60(auStack_118,0x2ccd7300);
  if (iVar2 != 0) {
    uVar5 = FUN_0ca4803c(iVar2 + 9);
    *(undefined4 *)(puVar1 + 4) = uVar5;
  }
  if (iVar3 == 0) {
    uVar5 = *(undefined4 *)(puVar1 + 8);
  }
  else {
    uVar5 = FUN_0ca4803c(iVar3 + 10);
    *(undefined4 *)(puVar1 + 8) = uVar5;
  }
  FUN_0ca4ef40(6,0,0x2ccd730c,0x2cbd85ac,0x2ce054d4,*puVar1,*(undefined4 *)(puVar1 + 4),uVar5,
               *(undefined4 *)(puVar1 + 0xc));
  return;
}


